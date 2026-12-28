package com.genymobile.scrcpy;

import android.os.Build;
import android.os.Looper;
import android.system.Os;
import com.genymobile.scrcpy.audio.AudioCapture;
import com.genymobile.scrcpy.audio.AudioCodec;
import com.genymobile.scrcpy.audio.AudioDirectCapture;
import com.genymobile.scrcpy.audio.AudioEncoder;
import com.genymobile.scrcpy.audio.AudioPlaybackCapture;
import com.genymobile.scrcpy.audio.AudioRawRecorder;
import com.genymobile.scrcpy.audio.AudioSource;
import com.genymobile.scrcpy.control.Controller;
import com.genymobile.scrcpy.device.DesktopConnection;
import com.genymobile.scrcpy.device.Device;
import com.genymobile.scrcpy.device.Streamer;
import com.genymobile.scrcpy.model.ConfigurationException;
import com.genymobile.scrcpy.opengl.OpenGLRunner;
import com.genymobile.scrcpy.util.Ln;
import com.genymobile.scrcpy.util.LogUtils;
import com.genymobile.scrcpy.video.CameraCapture;
import com.genymobile.scrcpy.video.NewDisplayCapture;
import com.genymobile.scrcpy.video.ScreenCapture;
import com.genymobile.scrcpy.video.SurfaceCapture;
import com.genymobile.scrcpy.video.SurfaceEncoder;
import com.genymobile.scrcpy.video.VideoSource;
import java.io.File;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.Iterator;

/* JADX INFO: loaded from: classes.dex */
public final class Server {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final String SERVER_PATH = System.getProperty("java.class.path").split(File.pathSeparator)[0];

    /* JADX INFO: Access modifiers changed from: private */
    static class Completion {
        private boolean fatalError;
        private int running;

        Completion(int i) {
            this.running = i;
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        public synchronized void addCompleted(boolean z) {
            int i = this.running - 1;
            this.running = i;
            if (z) {
                this.fatalError = true;
            }
            if (i == 0 || this.fatalError) {
                Looper.getMainLooper().quitSafely();
            }
        }
    }

    private Server() {
    }

    private static void dropRootPrivileges() {
        try {
            if (Os.getuid() == 0) {
                Os.setuid(2000);
            }
        } catch (Exception e) {
            Ln.w("Cannot set UID", e);
        }
    }

    private static void internalMain(String... strArr) throws Exception {
        final Thread.UncaughtExceptionHandler defaultUncaughtExceptionHandler = Thread.getDefaultUncaughtExceptionHandler();
        Thread.setDefaultUncaughtExceptionHandler(new Thread.UncaughtExceptionHandler() { // from class: com.genymobile.scrcpy.Server$$ExternalSyntheticLambda1
            @Override // java.lang.Thread.UncaughtExceptionHandler
            public final void uncaughtException(Thread thread, Throwable th) {
                Server.lambda$internalMain$1(defaultUncaughtExceptionHandler, thread, th);
            }
        });
        dropRootPrivileges();
        prepareMainLooper();
        Options options = Options.parse(strArr);
        Ln.disableSystemStreams();
        Ln.initLogLevel(options.getLogLevel());
        Ln.i("Device: [" + Build.MANUFACTURER + "] " + Build.BRAND + " " + Build.MODEL + " (Android " + Build.VERSION.RELEASE + ")");
        if (!options.getList()) {
            try {
                scrcpy(options);
                return;
            } catch (ConfigurationException unused) {
                return;
            }
        }
        if (options.getCleanup()) {
            CleanUp.unlinkSelf();
        }
        if (options.getListEncoders()) {
            Ln.i(LogUtils.buildVideoEncoderListMessage());
            Ln.i(LogUtils.buildAudioEncoderListMessage());
        }
        if (options.getListDisplays()) {
            Ln.i(LogUtils.buildDisplayListMessage());
        }
        if (options.getListCameras() || options.getListCameraSizes()) {
            Workarounds.apply();
            Ln.i(LogUtils.buildCameraListMessage(options.getListCameraSizes()));
        }
        if (options.getListApps()) {
            Workarounds.apply();
            Ln.i("Processing Android apps... (this may take some time)");
            Ln.i(LogUtils.buildAppListMessage());
        }
    }

    static /* synthetic */ void lambda$internalMain$1(Thread.UncaughtExceptionHandler uncaughtExceptionHandler, Thread thread, Throwable th) {
        Ln.e("Exception on thread " + thread, th);
        if (uncaughtExceptionHandler != null) {
            uncaughtExceptionHandler.uncaughtException(thread, th);
        }
    }

    public static void main(String... strArr) {
        int i = 0;
        try {
            internalMain(strArr);
            System.exit(i);
        } catch (Throwable th) {
            try {
                Ln.e(th.getMessage(), th);
                i = 1;
            } finally {
                System.exit(i);
            }
        }
    }

    private static void prepareMainLooper() {
        Looper.prepare();
        synchronized (Looper.class) {
            try {
                try {
                    Field declaredField = Looper.class.getDeclaredField("sMainLooper");
                    declaredField.setAccessible(true);
                    declaredField.set(null, Looper.myLooper());
                } catch (ReflectiveOperationException e) {
                    throw new AssertionError(e);
                }
            } catch (Throwable th) {
                throw th;
            }
        }
    }

    private static void scrcpy(Options options) throws Throwable {
        SurfaceCapture cameraCapture;
        if (Build.VERSION.SDK_INT < 31 && options.getVideoSource() == VideoSource.CAMERA) {
            Ln.e("Camera mirroring is not supported before Android 12");
            throw new ConfigurationException("Camera mirroring is not supported");
        }
        if (Build.VERSION.SDK_INT < 29) {
            if (options.getNewDisplay() != null) {
                Ln.e("New virtual display is not supported before Android 10");
                throw new ConfigurationException("New virtual display is not supported");
            }
            if (options.getDisplayImePolicy() != -1) {
                Ln.e("Display IME policy is not supported before Android 10");
                throw new ConfigurationException("Display IME policy is not supported");
            }
        }
        Controller controller = null;
        CleanUp cleanUpStart = options.getCleanup() ? CleanUp.start(options) : null;
        int scid = options.getScid();
        boolean zIsTunnelForward = options.isTunnelForward();
        boolean control = options.getControl();
        boolean video = options.getVideo();
        boolean audio = options.getAudio();
        boolean sendDummyByte = options.getSendDummyByte();
        Workarounds.apply();
        ArrayList arrayList = new ArrayList();
        DesktopConnection desktopConnectionOpen = DesktopConnection.open(scid, zIsTunnelForward, video, audio, control, sendDummyByte);
        try {
            if (options.getSendDeviceMeta()) {
                desktopConnectionOpen.sendDeviceMeta(Device.getDeviceName());
            }
            if (control) {
                controller = new Controller(desktopConnectionOpen.getControlChannel(), cleanUpStart, options);
                arrayList.add(controller);
            }
            if (audio) {
                AudioCodec audioCodec = options.getAudioCodec();
                AudioSource audioSource = options.getAudioSource();
                AudioCapture audioDirectCapture = audioSource.isDirect() ? new AudioDirectCapture(audioSource) : new AudioPlaybackCapture(options.getAudioDup());
                Streamer streamer = new Streamer(desktopConnectionOpen.getAudioFd(), audioCodec, options.getSendStreamMeta(), options.getSendFrameMeta());
                arrayList.add(audioCodec == AudioCodec.RAW ? new AudioRawRecorder(audioDirectCapture, streamer) : new AudioEncoder(audioDirectCapture, streamer, options));
            }
            if (video) {
                Streamer streamer2 = new Streamer(desktopConnectionOpen.getVideoFd(), options.getVideoCodec(), options.getSendStreamMeta(), options.getSendFrameMeta());
                if (options.getVideoSource() == VideoSource.DISPLAY) {
                    cameraCapture = options.getNewDisplay() != null ? new NewDisplayCapture(controller, options) : new ScreenCapture(controller, options);
                } else {
                    cameraCapture = new CameraCapture(options);
                }
                arrayList.add(new SurfaceEncoder(cameraCapture, streamer2, options));
                if (controller != null) {
                    controller.setSurfaceCapture(cameraCapture);
                }
            }
            final Completion completion = new Completion(arrayList.size());
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                ((AsyncProcessor) it.next()).start(new AsyncProcessor.TerminationListener() { // from class: com.genymobile.scrcpy.Server$$ExternalSyntheticLambda0
                    @Override // com.genymobile.scrcpy.AsyncProcessor.TerminationListener
                    public final void onTerminated(boolean z) {
                        completion.addCompleted(z);
                    }
                });
            }
            Looper.loop();
        } finally {
            if (cleanUpStart != null) {
                cleanUpStart.interrupt();
            }
            Iterator it2 = arrayList.iterator();
            while (it2.hasNext()) {
                ((AsyncProcessor) it2.next()).stop();
            }
            desktopConnectionOpen.shutdown();
            if (cleanUpStart != null) {
                try {
                    cleanUpStart.join();
                } catch (InterruptedException unused) {
                    desktopConnectionOpen.close();
                }
            }
            Iterator it3 = arrayList.iterator();
            while (it3.hasNext()) {
                ((AsyncProcessor) it3.next()).join();
            }
            OpenGLRunner.shutdown();
            desktopConnectionOpen.close();
        }
    }
}
