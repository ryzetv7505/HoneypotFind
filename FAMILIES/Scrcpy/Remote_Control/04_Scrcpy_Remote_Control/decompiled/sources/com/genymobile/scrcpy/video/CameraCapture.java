package com.genymobile.scrcpy.video;

import android.graphics.Rect;
import android.hardware.camera2.CameraAccessException;
import android.hardware.camera2.CameraCaptureSession;
import android.hardware.camera2.CameraCharacteristics;
import android.hardware.camera2.CameraConstrainedHighSpeedCaptureSession;
import android.hardware.camera2.CameraDevice;
import android.hardware.camera2.CameraManager;
import android.hardware.camera2.CaptureFailure;
import android.hardware.camera2.CaptureRequest;
import android.hardware.camera2.params.StreamConfigurationMap;
import android.media.MediaCodec;
import android.os.Handler;
import android.os.HandlerThread;
import android.util.Range;
import android.view.Surface;
import com.genymobile.scrcpy.FakeContext$$ExternalSyntheticApiModelOutline0;
import com.genymobile.scrcpy.Options;
import com.genymobile.scrcpy.model.ConfigurationException;
import com.genymobile.scrcpy.model.Orientation;
import com.genymobile.scrcpy.model.Size;
import com.genymobile.scrcpy.opengl.AffineOpenGLFilter;
import com.genymobile.scrcpy.opengl.OpenGLRunner;
import com.genymobile.scrcpy.util.AffineMatrix;
import com.genymobile.scrcpy.util.HandlerExecutor;
import com.genymobile.scrcpy.util.Ln;
import com.genymobile.scrcpy.util.LogUtils;
import com.genymobile.scrcpy.wrappers.ServiceManager;
import java.io.IOException;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import java.util.Optional;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.Predicate;
import java.util.stream.Stream;

/* JADX INFO: loaded from: classes.dex */
public class CameraCapture extends SurfaceCapture {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final float[] VFLIP_MATRIX = {1.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 1.0f};
    private static final float ZOOM_FACTOR = 1.0625f;
    private final float angle;
    private final CameraAspectRatio aspectRatio;
    private CameraDevice cameraDevice;
    private Executor cameraExecutor;
    private final CameraFacing cameraFacing;
    private Handler cameraHandler;
    private String cameraId;
    private HandlerThread cameraThread;
    private final Orientation captureOrientation;
    private Size captureSize;
    private final Rect crop;
    private CameraCaptureSession currentSession;
    private final AtomicBoolean disconnected = new AtomicBoolean();
    private final String explicitCameraId;
    private final Size explicitSize;
    private final int fps;
    private OpenGLRunner glRunner;
    private final boolean highSpeed;
    private final boolean initialTorch;
    private CaptureRequest.Builder requestBuilder;
    private boolean started;
    private AffineMatrix transform;
    private VideoConstraints videoConstraints;
    private Size videoSize;
    private float zoom;
    private Range<Float> zoomRange;

    public CameraCapture(Options options) {
        this.explicitCameraId = options.getCameraId();
        this.cameraFacing = options.getCameraFacing();
        this.explicitSize = options.getCameraSize();
        this.aspectRatio = options.getCameraAspectRatio();
        this.fps = options.getCameraFps();
        this.highSpeed = options.getCameraHighSpeed();
        this.crop = options.getCrop();
        this.captureOrientation = options.getCaptureOrientation();
        this.angle = options.getAngle();
        this.initialTorch = options.getCameraTorch();
        this.zoom = options.getCameraZoom();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void assertCameraThread() {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public float clampZoom(float f) {
        assertCameraThread();
        Range<Float> range = this.zoomRange;
        return range == null ? f : ((Float) range.clamp(Float.valueOf(f))).floatValue();
    }

    static /* synthetic */ boolean lambda$selectSize$0(int i, android.util.Size size) {
        return size.getWidth() <= i && size.getHeight() <= i;
    }

    static /* synthetic */ boolean lambda$selectSize$1(Float f, android.util.Size size) {
        float width = (size.getWidth() / size.getHeight()) / f.floatValue();
        return width >= 0.9f && width <= 1.1f;
    }

    static /* synthetic */ int lambda$selectSize$2(Float f, android.util.Size size, android.util.Size size2) {
        int iCompare = Integer.compare(size.getWidth(), size2.getWidth());
        if (iCompare != 0) {
            return iCompare;
        }
        if (f != null) {
            int iCompare2 = Float.compare(Math.abs(1.0f - ((size2.getWidth() / size2.getHeight()) / f.floatValue())), Math.abs(1.0f - ((size.getWidth() / size.getHeight()) / f.floatValue())));
            if (iCompare2 != 0) {
                return iCompare2;
            }
        }
        return Integer.compare(size.getHeight(), size2.getHeight());
    }

    private CameraDevice openCamera(String str) throws InterruptedException, CameraAccessException {
        final CompletableFuture completableFutureM7m = FakeContext$$ExternalSyntheticApiModelOutline0.m7m();
        ServiceManager.getCameraManager().openCamera(str, new CameraDevice.StateCallback() { // from class: com.genymobile.scrcpy.video.CameraCapture.2
            @Override // android.hardware.camera2.CameraDevice.StateCallback
            public void onDisconnected(CameraDevice cameraDevice) {
                Ln.w("Camera disconnected");
                CameraCapture.this.disconnected.set(true);
                CameraCapture.this.getCaptureControl().reset(1);
            }

            @Override // android.hardware.camera2.CameraDevice.StateCallback
            public void onError(CameraDevice cameraDevice, int i) {
                int i2 = 1;
                if (i == 1) {
                    i2 = 4;
                } else if (i == 2) {
                    i2 = 5;
                } else if (i != 3) {
                    i2 = 3;
                }
                completableFutureM7m.completeExceptionally(new CameraAccessException(i2));
            }

            @Override // android.hardware.camera2.CameraDevice.StateCallback
            public void onOpened(CameraDevice cameraDevice) {
                Ln.d("Camera opened successfully");
                completableFutureM7m.complete(cameraDevice);
            }
        }, this.cameraHandler);
        try {
            return (CameraDevice) completableFutureM7m.get();
        } catch (ExecutionException e) {
            throw ((CameraAccessException) e.getCause());
        }
    }

    private static Float resolveAspectRatio(CameraAspectRatio cameraAspectRatio, CameraCharacteristics cameraCharacteristics) {
        if (cameraAspectRatio == null) {
            return null;
        }
        if (!cameraAspectRatio.isSensor()) {
            return Float.valueOf(cameraAspectRatio.getAspectRatio());
        }
        Rect rect = (Rect) cameraCharacteristics.get(CameraCharacteristics.SENSOR_INFO_ACTIVE_ARRAY_SIZE);
        return Float.valueOf(rect.width() / rect.height());
    }

    private static String selectCamera(String str, CameraFacing cameraFacing) throws CameraAccessException, ConfigurationException {
        CameraManager cameraManager = ServiceManager.getCameraManager();
        String[] cameraIdList = cameraManager.getCameraIdList();
        if (str != null) {
            if (Arrays.asList(cameraIdList).contains(str)) {
                return str;
            }
            Ln.e("Camera with id " + str + " not found\n" + LogUtils.buildCameraListMessage(false));
            throw new ConfigurationException("Camera id not found");
        }
        if (cameraFacing == null) {
            if (cameraIdList.length > 0) {
                return cameraIdList[0];
            }
            return null;
        }
        for (String str2 : cameraIdList) {
            if (cameraFacing.value() == ((Integer) cameraManager.getCameraCharacteristics(str2).get(CameraCharacteristics.LENS_FACING)).intValue()) {
                return str2;
            }
        }
        return null;
    }

    private static Size selectSize(String str, Size size, final int i, CameraAspectRatio cameraAspectRatio, boolean z) throws CameraAccessException {
        if (size != null) {
            return size;
        }
        CameraCharacteristics cameraCharacteristics = ServiceManager.getCameraManager().getCameraCharacteristics(str);
        StreamConfigurationMap streamConfigurationMap = (StreamConfigurationMap) cameraCharacteristics.get(CameraCharacteristics.SCALER_STREAM_CONFIGURATION_MAP);
        android.util.Size[] highSpeedVideoSizes = z ? streamConfigurationMap.getHighSpeedVideoSizes() : streamConfigurationMap.getOutputSizes(MediaCodec.class);
        if (highSpeedVideoSizes == null) {
            return null;
        }
        Stream stream = Arrays.stream(highSpeedVideoSizes);
        if (i > 0) {
            stream = stream.filter(new Predicate() { // from class: com.genymobile.scrcpy.video.CameraCapture$$ExternalSyntheticLambda19
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return CameraCapture.lambda$selectSize$0(i, (android.util.Size) obj);
                }
            });
        }
        final Float fResolveAspectRatio = resolveAspectRatio(cameraAspectRatio, cameraCharacteristics);
        if (fResolveAspectRatio != null) {
            stream = stream.filter(new Predicate() { // from class: com.genymobile.scrcpy.video.CameraCapture$$ExternalSyntheticLambda20
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return CameraCapture.lambda$selectSize$1(fResolveAspectRatio, (android.util.Size) obj);
                }
            });
        }
        Optional optionalMax = stream.max(new Comparator() { // from class: com.genymobile.scrcpy.video.CameraCapture$$ExternalSyntheticLambda21
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return CameraCapture.lambda$selectSize$2(fResolveAspectRatio, (android.util.Size) obj, (android.util.Size) obj2);
            }
        });
        if (!optionalMax.isPresent()) {
            return null;
        }
        android.util.Size size2 = (android.util.Size) optionalMax.get();
        return new Size(size2.getWidth(), size2.getHeight());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setRepeatingRequest(CameraCaptureSession cameraCaptureSession, CaptureRequest captureRequest) throws CameraAccessException {
        CameraCaptureSession.CaptureCallback captureCallback = new CameraCaptureSession.CaptureCallback() { // from class: com.genymobile.scrcpy.video.CameraCapture.3
            @Override // android.hardware.camera2.CameraCaptureSession.CaptureCallback
            public void onCaptureFailed(CameraCaptureSession cameraCaptureSession2, CaptureRequest captureRequest2, CaptureFailure captureFailure) {
                Ln.w("Camera capture failed: frame " + captureFailure.getFrameNumber());
            }

            @Override // android.hardware.camera2.CameraCaptureSession.CaptureCallback
            public void onCaptureStarted(CameraCaptureSession cameraCaptureSession2, CaptureRequest captureRequest2, long j, long j2) {
            }
        };
        if (!this.highSpeed) {
            cameraCaptureSession.setRepeatingRequest(captureRequest, captureCallback, this.cameraHandler);
        } else {
            CameraConstrainedHighSpeedCaptureSession cameraConstrainedHighSpeedCaptureSessionM = FakeContext$$ExternalSyntheticApiModelOutline0.m(cameraCaptureSession);
            cameraConstrainedHighSpeedCaptureSessionM.setRepeatingBurst(cameraConstrainedHighSpeedCaptureSessionM.createHighSpeedRequestList(captureRequest), captureCallback, this.cameraHandler);
        }
    }

    private void zoom(final boolean z) {
        this.cameraHandler.post(new Runnable() { // from class: com.genymobile.scrcpy.video.CameraCapture$$ExternalSyntheticLambda16
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m55lambda$zoom$6$comgenymobilescrcpyvideoCameraCapture(z);
            }
        });
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    protected boolean applyNewVideoConstraints(VideoConstraints videoConstraints) {
        if (this.explicitSize != null) {
            return false;
        }
        this.videoConstraints = videoConstraints;
        return true;
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public Size getSize() {
        return this.videoSize;
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    protected void init(VideoConstraints videoConstraints) throws IOException, ConfigurationException {
        this.videoConstraints = videoConstraints;
        HandlerThread handlerThread = new HandlerThread("camera");
        this.cameraThread = handlerThread;
        handlerThread.start();
        this.cameraHandler = new Handler(this.cameraThread.getLooper());
        this.cameraExecutor = new HandlerExecutor(this.cameraHandler);
        try {
            String strSelectCamera = selectCamera(this.explicitCameraId, this.cameraFacing);
            this.cameraId = strSelectCamera;
            if (strSelectCamera == null) {
                throw new ConfigurationException("No matching camera found");
            }
            Ln.i("Using camera '" + this.cameraId + "'");
            this.cameraDevice = openCamera(this.cameraId);
        } catch (CameraAccessException | InterruptedException e) {
            throw new IOException(e);
        }
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public boolean isClosed() {
        return this.disconnected.get();
    }

    /* JADX INFO: renamed from: lambda$setTorchEnabled$5$com-genymobile-scrcpy-video-CameraCapture, reason: not valid java name */
    /* synthetic */ void m52x30e96819(boolean z) {
        assertCameraThread();
        if (this.currentSession == null || this.requestBuilder == null) {
            return;
        }
        try {
            Ln.i("Turn camera torch ".concat(z ? "on" : "off"));
            this.requestBuilder.set(CaptureRequest.FLASH_MODE, Integer.valueOf(z ? 2 : 0));
            setRepeatingRequest(this.currentSession, this.requestBuilder.build());
        } catch (CameraAccessException e) {
            Ln.e("Camera error", e);
        }
    }

    /* JADX INFO: renamed from: lambda$start$3$com-genymobile-scrcpy-video-CameraCapture, reason: not valid java name */
    /* synthetic */ void m53lambda$start$3$comgenymobilescrcpyvideoCameraCapture() {
        assertCameraThread();
        this.started = true;
    }

    /* JADX INFO: renamed from: lambda$stop$4$com-genymobile-scrcpy-video-CameraCapture, reason: not valid java name */
    /* synthetic */ void m54lambda$stop$4$comgenymobilescrcpyvideoCameraCapture() {
        assertCameraThread();
        this.currentSession = null;
        this.requestBuilder = null;
        this.started = false;
    }

    /* JADX INFO: renamed from: lambda$zoom$6$com-genymobile-scrcpy-video-CameraCapture, reason: not valid java name */
    /* synthetic */ void m55lambda$zoom$6$comgenymobilescrcpyvideoCameraCapture(boolean z) {
        assertCameraThread();
        if (this.currentSession == null || this.requestBuilder == null) {
            return;
        }
        float fPow = (float) Math.pow(1.0625d, Math.round(Math.log(this.zoom) / Math.log(1.0625d)) + (z ? 1.0d : -1.0d));
        this.zoom = fPow;
        try {
            this.zoom = clampZoom(fPow);
            Ln.i("Set camera zoom: " + this.zoom);
            this.requestBuilder.set(CaptureRequest.CONTROL_ZOOM_RATIO, Float.valueOf(this.zoom));
            setRepeatingRequest(this.currentSession, this.requestBuilder.build());
        } catch (CameraAccessException e) {
            Ln.e("Camera error", e);
        }
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void prepare() throws IOException {
        try {
            Size sizeSelectSize = selectSize(this.cameraId, this.explicitSize, this.videoConstraints.getMaxSize(), this.aspectRatio, this.highSpeed);
            this.captureSize = sizeSelectSize;
            if (sizeSelectSize == null) {
                throw new IOException("Could not select camera size");
            }
            VideoFilter videoFilter = new VideoFilter(this.captureSize);
            Rect rect = this.crop;
            if (rect != null) {
                videoFilter.addCrop(rect, false);
            }
            if (this.captureOrientation != Orientation.Orient0) {
                videoFilter.addOrientation(this.captureOrientation);
            }
            videoFilter.addAngle(this.angle);
            this.transform = videoFilter.getInverseTransform();
            Size sizeAlign = videoFilter.getOutputSize().align(this.videoConstraints.getAlignment());
            this.videoSize = sizeAlign;
            if (sizeAlign.equals(this.captureSize) || this.transform != null) {
                return;
            }
            this.transform = AffineMatrix.IDENTITY;
        } catch (CameraAccessException e) {
            throw new IOException(e);
        }
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void release() {
        CameraDevice cameraDevice = this.cameraDevice;
        if (cameraDevice != null) {
            cameraDevice.close();
        }
        HandlerThread handlerThread = this.cameraThread;
        if (handlerThread != null) {
            handlerThread.quitSafely();
        }
    }

    public void setTorchEnabled(final boolean z) {
        this.cameraHandler.post(new Runnable() { // from class: com.genymobile.scrcpy.video.CameraCapture$$ExternalSyntheticLambda15
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m52x30e96819(z);
            }
        });
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void start(final Surface surface) throws IOException {
        if (this.transform != null) {
            OpenGLRunner openGLRunner = new OpenGLRunner(new AffineOpenGLFilter(this.transform), VFLIP_MATRIX);
            this.glRunner = openGLRunner;
            surface = openGLRunner.start(this.captureSize, this.videoSize, surface);
        }
        this.cameraHandler.post(new Runnable() { // from class: com.genymobile.scrcpy.video.CameraCapture$$ExternalSyntheticLambda18
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m53lambda$start$3$comgenymobilescrcpyvideoCameraCapture();
            }
        });
        List listSingletonList = Collections.singletonList(FakeContext$$ExternalSyntheticApiModelOutline0.m(surface));
        boolean z = this.highSpeed;
        FakeContext$$ExternalSyntheticApiModelOutline0.m8m();
        try {
            this.cameraDevice.createCaptureSession(FakeContext$$ExternalSyntheticApiModelOutline0.m(z ? 1 : 0, listSingletonList, this.cameraExecutor, new CameraCaptureSession.StateCallback() { // from class: com.genymobile.scrcpy.video.CameraCapture.1
                @Override // android.hardware.camera2.CameraCaptureSession.StateCallback
                public void onConfigureFailed(CameraCaptureSession cameraCaptureSession) {
                    Ln.e("Camera configuration error");
                    CameraCapture.this.disconnected.set(true);
                    CameraCapture.this.getCaptureControl().reset(1);
                }

                @Override // android.hardware.camera2.CameraCaptureSession.StateCallback
                public void onConfigured(CameraCaptureSession cameraCaptureSession) {
                    CameraCapture.this.assertCameraThread();
                    if (CameraCapture.this.started) {
                        try {
                            CameraCapture.this.zoomRange = (Range) ServiceManager.getCameraManager().getCameraCharacteristics(CameraCapture.this.cameraId).get(CameraCharacteristics.CONTROL_ZOOM_RATIO_RANGE);
                        } catch (CameraAccessException unused) {
                            Ln.w("Could not get camera characteristics");
                        }
                        try {
                            CameraCapture cameraCapture = CameraCapture.this;
                            cameraCapture.requestBuilder = cameraCapture.cameraDevice.createCaptureRequest(3);
                            CameraCapture.this.requestBuilder.addTarget(surface);
                            if (CameraCapture.this.fps > 0) {
                                CameraCapture.this.requestBuilder.set(CaptureRequest.CONTROL_AE_TARGET_FPS_RANGE, new Range(Integer.valueOf(CameraCapture.this.fps), Integer.valueOf(CameraCapture.this.fps)));
                            }
                            if (CameraCapture.this.initialTorch) {
                                Ln.i("Turn camera torch on");
                                CameraCapture.this.requestBuilder.set(CaptureRequest.FLASH_MODE, 2);
                            }
                            if (CameraCapture.this.zoom != 1.0f) {
                                CameraCapture cameraCapture2 = CameraCapture.this;
                                cameraCapture2.zoom = cameraCapture2.clampZoom(cameraCapture2.zoom);
                                Ln.i("Set camera zoom: " + CameraCapture.this.zoom);
                                CameraCapture.this.requestBuilder.set(CaptureRequest.CONTROL_ZOOM_RATIO, Float.valueOf(CameraCapture.this.zoom));
                            }
                            CameraCapture.this.setRepeatingRequest(cameraCaptureSession, CameraCapture.this.requestBuilder.build());
                            CameraCapture.this.currentSession = cameraCaptureSession;
                        } catch (CameraAccessException e) {
                            Ln.e("Camera error", e);
                            CameraCapture.this.disconnected.set(true);
                            CameraCapture.this.getCaptureControl().reset(1);
                        }
                    }
                }
            }));
        } catch (CameraAccessException e) {
            stop();
            throw new IOException(e);
        }
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void stop() {
        this.cameraHandler.post(new Runnable() { // from class: com.genymobile.scrcpy.video.CameraCapture$$ExternalSyntheticLambda17
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m54lambda$stop$4$comgenymobilescrcpyvideoCameraCapture();
            }
        });
        OpenGLRunner openGLRunner = this.glRunner;
        if (openGLRunner != null) {
            openGLRunner.stopAndRelease();
            this.glRunner = null;
        }
    }

    public void zoomIn() {
        zoom(true);
    }

    public void zoomOut() {
        zoom(false);
    }
}
