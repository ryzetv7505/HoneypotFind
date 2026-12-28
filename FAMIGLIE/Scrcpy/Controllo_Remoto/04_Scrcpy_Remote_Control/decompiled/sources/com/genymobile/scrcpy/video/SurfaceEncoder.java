package com.genymobile.scrcpy.video;

import android.media.MediaCodec;
import android.media.MediaCodecInfo;
import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.os.Build;
import android.os.Looper;
import android.os.SystemClock;
import android.view.Surface;
import com.genymobile.scrcpy.AsyncProcessor;
import com.genymobile.scrcpy.Options;
import com.genymobile.scrcpy.device.Streamer;
import com.genymobile.scrcpy.model.Codec;
import com.genymobile.scrcpy.model.CodecOption;
import com.genymobile.scrcpy.model.ConfigurationException;
import com.genymobile.scrcpy.model.Size;
import com.genymobile.scrcpy.util.CodecUtils;
import com.genymobile.scrcpy.util.IO;
import com.genymobile.scrcpy.util.Ln;
import com.genymobile.scrcpy.util.LogUtils;
import java.io.IOException;
import java.util.List;
import java.util.concurrent.atomic.AtomicBoolean;

/* JADX INFO: loaded from: classes.dex */
public class SurfaceEncoder implements AsyncProcessor {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private static final int DEFAULT_I_FRAME_INTERVAL = 10;
    private static final String KEY_MAX_FPS_TO_ENCODER = "max-fps-to-encoder";
    private static final int MAX_CONSECUTIVE_ERRORS = 3;
    private static final int[] MAX_SIZE_FALLBACK = {2560, 1920, 1600, 1280, 1024, 800};
    private static final int REPEAT_FRAME_DELAY_US = 100000;
    private final SurfaceCapture capture;
    private final List<CodecOption> codecOptions;
    private int consecutiveErrors;
    private final boolean downsizeOnError;
    private final String encoderName;
    private boolean firstFrameSent;
    private final boolean ignoreVideoEncoderConstraints;
    private final float maxFps;
    private final int maxSize;
    private final int minSizeAlignment;
    private final Streamer streamer;
    private Thread thread;
    private final int videoBitRate;
    private VideoConstraints videoConstraints;
    private final AtomicBoolean stopped = new AtomicBoolean();
    private final CaptureControl captureControl = new CaptureControl();

    public SurfaceEncoder(SurfaceCapture surfaceCapture, Streamer streamer, Options options) {
        this.capture = surfaceCapture;
        this.streamer = streamer;
        this.videoBitRate = options.getVideoBitRate();
        this.maxSize = options.getMaxSize();
        this.maxFps = options.getMaxFps();
        this.codecOptions = options.getVideoCodecOptions();
        this.encoderName = options.getVideoEncoder();
        this.downsizeOnError = options.getDownsizeOnError();
        this.minSizeAlignment = options.getMinSizeAlignment();
        this.ignoreVideoEncoderConstraints = options.getIgnoreVideoEncoderConstraints();
    }

    private static int chooseMaxSizeFallback(Size size) {
        int iMax = Math.max(size.getWidth(), size.getHeight());
        for (int i : MAX_SIZE_FALLBACK) {
            if (i < iMax) {
                return i;
            }
        }
        return 0;
    }

    private static MediaFormat createFormat(String str, int i, float f, List<CodecOption> list) {
        MediaFormat mediaFormat = new MediaFormat();
        mediaFormat.setString("mime", str);
        mediaFormat.setInteger("bitrate", i);
        mediaFormat.setInteger("frame-rate", 60);
        mediaFormat.setInteger("color-format", 2130708361);
        if (Build.VERSION.SDK_INT >= 24) {
            mediaFormat.setInteger("color-range", 2);
        }
        mediaFormat.setInteger("i-frame-interval", 10);
        mediaFormat.setLong("repeat-previous-frame-after", 100000L);
        if (Build.VERSION.SDK_INT >= 23) {
            mediaFormat.setInteger("priority", 0);
        }
        if (Build.VERSION.SDK_INT >= 26) {
            mediaFormat.setInteger("latency", 1);
        }
        if (f > 0.0f) {
            mediaFormat.setFloat(KEY_MAX_FPS_TO_ENCODER, f);
        }
        if (list != null) {
            for (CodecOption codecOption : list) {
                String key = codecOption.getKey();
                Object value = codecOption.getValue();
                CodecUtils.setCodecOption(mediaFormat, key, value);
                Ln.d("Video codec option set: " + key + " (" + value.getClass().getSimpleName() + ") = " + value);
            }
        }
        return mediaFormat;
    }

    private static MediaCodec createMediaCodec(Codec codec, String str) throws IOException, ConfigurationException {
        if (str == null) {
            try {
                MediaCodec mediaCodecCreateEncoderByType = MediaCodec.createEncoderByType(codec.getMimeType());
                Ln.d("Using video encoder: '" + mediaCodecCreateEncoderByType.getName() + "'");
                return mediaCodecCreateEncoderByType;
            } catch (IOException | IllegalArgumentException e) {
                Ln.e("Could not create default video encoder for " + codec.getName() + "\n" + LogUtils.buildVideoEncoderListMessage());
                throw e;
            }
        }
        Ln.d("Creating encoder by name: '" + str + "'");
        try {
            MediaCodec mediaCodecCreateByCodecName = MediaCodec.createByCodecName(str);
            String mimeType = Codec.CC.getMimeType(mediaCodecCreateByCodecName);
            if (codec.getMimeType().equals(mimeType)) {
                return mediaCodecCreateByCodecName;
            }
            Ln.e("Video encoder type for \"" + str + "\" (" + mimeType + ") does not match codec type (" + codec.getMimeType() + ")");
            throw new ConfigurationException("Incorrect encoder type: " + str);
        } catch (IOException e2) {
            Ln.e("Could not create video encoder '" + str + "' for " + codec.getName() + "\n" + LogUtils.buildVideoEncoderListMessage());
            throw e2;
        } catch (IllegalArgumentException unused) {
            Ln.e("Video encoder '" + str + "' for " + codec.getName() + " not found\n" + LogUtils.buildVideoEncoderListMessage());
            throw new ConfigurationException("Unknown encoder: " + str);
        }
    }

    private void encode(MediaCodec mediaCodec, Streamer streamer) throws IOException {
        boolean z;
        MediaCodec.BufferInfo bufferInfo = new MediaCodec.BufferInfo();
        do {
            int iDequeueOutputBuffer = mediaCodec.dequeueOutputBuffer(bufferInfo, -1L);
            try {
                z = (bufferInfo.flags & 4) != 0;
                if (iDequeueOutputBuffer >= 0 && bufferInfo.size > 0) {
                    if ((bufferInfo.flags & 2) == 0) {
                        this.firstFrameSent = true;
                        this.consecutiveErrors = 0;
                    }
                    streamer.writePacket(mediaCodec.getOutputBuffer(iDequeueOutputBuffer), bufferInfo);
                }
                if (iDequeueOutputBuffer >= 0) {
                    mediaCodec.releaseOutputBuffer(iDequeueOutputBuffer, false);
                }
            } catch (Throwable th) {
                if (iDequeueOutputBuffer >= 0) {
                    mediaCodec.releaseOutputBuffer(iDequeueOutputBuffer, false);
                }
                throw th;
            }
        } while (!z);
    }

    private boolean prepareRetry(MediaCodecInfo.VideoCapabilities videoCapabilities, Size size) {
        int iChooseMaxSizeFallback;
        if (this.firstFrameSent) {
            int i = this.consecutiveErrors + 1;
            this.consecutiveErrors = i;
            if (i < 3) {
                SystemClock.sleep(50L);
                return true;
            }
        }
        if (!this.downsizeOnError) {
            return false;
        }
        if (videoCapabilities != null && this.videoConstraints.getEncoderCapabilities() == null) {
            Ln.i("Applying video encoder constraints");
            VideoConstraints videoConstraintsWithCapabilities = this.videoConstraints.withCapabilities(videoCapabilities);
            this.videoConstraints = videoConstraintsWithCapabilities;
            if (this.capture.applyNewVideoConstraints(videoConstraintsWithCapabilities)) {
                return true;
            }
        }
        if (this.consecutiveErrors >= 3 || (iChooseMaxSizeFallback = chooseMaxSizeFallback(size)) == 0 || !this.capture.applyNewVideoConstraints(this.videoConstraints.withMaxSize(iChooseMaxSizeFallback))) {
            return false;
        }
        Ln.i("Retrying with -m" + iChooseMaxSizeFallback + "...");
        return true;
    }

    /* JADX WARN: Code duplicated, block: B:101:0x01ac A[Catch: all -> 0x01bf, TRY_LEAVE, TryCatch #20 {all -> 0x01bf, blocks: (B:10:0x007e, B:11:0x0085, B:15:0x0093, B:16:0x0095, B:37:0x0106, B:38:0x0110, B:39:0x0113, B:41:0x0118, B:99:0x01a5, B:101:0x01ac, B:103:0x01b3, B:104:0x01b6, B:106:0x01bb, B:107:0x01be, B:83:0x017b, B:85:0x0182, B:87:0x0189, B:88:0x018c, B:90:0x0191), top: B:121:0x007e }] */
    /* JADX WARN: Code duplicated, block: B:106:0x01bb A[Catch: all -> 0x01bf, TryCatch #20 {all -> 0x01bf, blocks: (B:10:0x007e, B:11:0x0085, B:15:0x0093, B:16:0x0095, B:37:0x0106, B:38:0x0110, B:39:0x0113, B:41:0x0118, B:99:0x01a5, B:101:0x01ac, B:103:0x01b3, B:104:0x01b6, B:106:0x01bb, B:107:0x01be, B:83:0x017b, B:85:0x0182, B:87:0x0189, B:88:0x018c, B:90:0x0191), top: B:121:0x007e }] */
    /* JADX WARN: Code duplicated, block: B:117:0x01b3 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:119:0x0189 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:132:0x01a2 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:133:0x01a1 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:139:? A[Catch: all -> 0x01bf, SYNTHETIC, TRY_LEAVE, TryCatch #20 {all -> 0x01bf, blocks: (B:10:0x007e, B:11:0x0085, B:15:0x0093, B:16:0x0095, B:37:0x0106, B:38:0x0110, B:39:0x0113, B:41:0x0118, B:99:0x01a5, B:101:0x01ac, B:103:0x01b3, B:104:0x01b6, B:106:0x01bb, B:107:0x01be, B:83:0x017b, B:85:0x0182, B:87:0x0189, B:88:0x018c, B:90:0x0191), top: B:121:0x007e }] */
    /* JADX WARN: Code duplicated, block: B:22:0x00ce  */
    /* JADX WARN: Code duplicated, block: B:81:0x014d A[Catch: all -> 0x01a3, TRY_LEAVE, TryCatch #1 {all -> 0x01a3, blocks: (B:79:0x0147, B:81:0x014d, B:95:0x01a1, B:96:0x01a2), top: B:114:0x0147 }] */
    /* JADX WARN: Code duplicated, block: B:83:0x017b A[Catch: all -> 0x01bf, TRY_ENTER, TryCatch #20 {all -> 0x01bf, blocks: (B:10:0x007e, B:11:0x0085, B:15:0x0093, B:16:0x0095, B:37:0x0106, B:38:0x0110, B:39:0x0113, B:41:0x0118, B:99:0x01a5, B:101:0x01ac, B:103:0x01b3, B:104:0x01b6, B:106:0x01bb, B:107:0x01be, B:83:0x017b, B:85:0x0182, B:87:0x0189, B:88:0x018c, B:90:0x0191), top: B:121:0x007e }] */
    /* JADX WARN: Code duplicated, block: B:85:0x0182 A[Catch: all -> 0x01bf, TRY_LEAVE, TryCatch #20 {all -> 0x01bf, blocks: (B:10:0x007e, B:11:0x0085, B:15:0x0093, B:16:0x0095, B:37:0x0106, B:38:0x0110, B:39:0x0113, B:41:0x0118, B:99:0x01a5, B:101:0x01ac, B:103:0x01b3, B:104:0x01b6, B:106:0x01bb, B:107:0x01be, B:83:0x017b, B:85:0x0182, B:87:0x0189, B:88:0x018c, B:90:0x0191), top: B:121:0x007e }] */
    /* JADX WARN: Code duplicated, block: B:90:0x0191 A[Catch: all -> 0x01bf, TRY_LEAVE, TryCatch #20 {all -> 0x01bf, blocks: (B:10:0x007e, B:11:0x0085, B:15:0x0093, B:16:0x0095, B:37:0x0106, B:38:0x0110, B:39:0x0113, B:41:0x0118, B:99:0x01a5, B:101:0x01ac, B:103:0x01b3, B:104:0x01b6, B:106:0x01bb, B:107:0x01be, B:83:0x017b, B:85:0x0182, B:87:0x0189, B:88:0x018c, B:90:0x0191), top: B:121:0x007e }] */
    /* JADX WARN: Instruction removed from duplicated block: B:81:0x014d, please report this as an issue */
    private void streamCapture() throws IOException, ConfigurationException {
        MediaCodecInfo.VideoCapabilities videoCapabilities;
        int iMax;
        Surface surfaceCreateInputSurface;
        boolean z;
        boolean z2;
        boolean z3;
        Codec codec = this.streamer.getCodec();
        MediaCodec mediaCodecCreateMediaCodec = createMediaCodec(codec, this.encoderName);
        MediaFormat mediaFormatCreateFormat = createFormat(codec.getMimeType(), this.videoBitRate, this.maxFps, this.codecOptions);
        boolean z4 = true;
        if (this.ignoreVideoEncoderConstraints) {
            videoCapabilities = null;
            iMax = 1;
        } else {
            videoCapabilities = mediaCodecCreateMediaCodec.getCodecInfo().getCapabilitiesForType(codec.getMimeType()).getVideoCapabilities();
            iMax = Math.max(videoCapabilities.getWidthAlignment(), videoCapabilities.getHeightAlignment());
            Ln.d("Video codec size alignment requirement: " + iMax + "px");
        }
        int i = this.minSizeAlignment;
        if (iMax < i) {
            Ln.d("Actual video size alignment: " + i + "px");
            iMax = i;
        }
        VideoConstraints videoConstraints = new VideoConstraints(this.maxSize, iMax, null);
        this.videoConstraints = videoConstraints;
        this.capture.init(this.captureControl, videoConstraints);
        try {
            this.streamer.writeVideoHeader();
            int i2 = 0;
            do {
                int iConsumeReset = this.captureControl.consumeReset();
                if ((iConsumeReset & 1) != 0) {
                    break;
                }
                if (i2 != 0) {
                    iConsumeReset |= i2;
                    i2 = 0;
                }
                this.capture.prepare();
                Size size = this.capture.getSize();
                mediaFormatCreateFormat.setInteger("width", size.getWidth());
                mediaFormatCreateFormat.setInteger("height", size.getHeight());
                try {
                    mediaCodecCreateMediaCodec.configure(mediaFormatCreateFormat, (Surface) null, (MediaCrypto) null, 1);
                    surfaceCreateInputSurface = mediaCodecCreateMediaCodec.createInputSurface();
                    try {
                        this.capture.start(surfaceCreateInputSurface);
                        try {
                            mediaCodecCreateMediaCodec.start();
                            try {
                                this.captureControl.setRunningMediaCodec(mediaCodecCreateMediaCodec);
                                if (this.stopped.get()) {
                                    z3 = false;
                                } else {
                                    if (!this.captureControl.isResetRequested()) {
                                        this.streamer.writeSessionMeta(size.getWidth(), size.getHeight(), (iConsumeReset & 8) != 0 && (iConsumeReset & 2) == 0);
                                        encode(mediaCodecCreateMediaCodec, this.streamer);
                                    }
                                    if (this.stopped.get() || this.capture.isClosed()) {
                                        z3 = false;
                                    } else {
                                        z3 = true;
                                    }
                                }
                                this.captureControl.setRunningMediaCodec(null);
                                this.capture.stop();
                                try {
                                    mediaCodecCreateMediaCodec.stop();
                                } catch (IllegalStateException unused) {
                                }
                                mediaCodecCreateMediaCodec.reset();
                                if (surfaceCreateInputSurface != null) {
                                    surfaceCreateInputSurface.release();
                                }
                            } catch (IOException e) {
                                e = e;
                                z = true;
                                z2 = true;
                                try {
                                    if (!IO.isBrokenPipe(e)) {
                                        throw e;
                                    }
                                    Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                                    if (prepareRetry(videoCapabilities, size)) {
                                        throw e;
                                    }
                                    this.captureControl.setRunningMediaCodec(null);
                                    if (z2) {
                                        this.capture.stop();
                                    }
                                    if (z) {
                                        try {
                                            mediaCodecCreateMediaCodec.stop();
                                        } catch (IllegalStateException unused2) {
                                        }
                                    }
                                    mediaCodecCreateMediaCodec.reset();
                                    if (surfaceCreateInputSurface != null) {
                                        surfaceCreateInputSurface.release();
                                    }
                                    i2 = iConsumeReset;
                                    z3 = true;
                                } catch (Throwable th) {
                                    th = th;
                                    z4 = z2;
                                    this.captureControl.setRunningMediaCodec(null);
                                    if (z4) {
                                        this.capture.stop();
                                    }
                                    if (z) {
                                        try {
                                            mediaCodecCreateMediaCodec.stop();
                                        } catch (IllegalStateException unused3) {
                                        }
                                    }
                                    mediaCodecCreateMediaCodec.reset();
                                    if (surfaceCreateInputSurface != null) {
                                        throw th;
                                    }
                                    surfaceCreateInputSurface.release();
                                    throw th;
                                }
                            } catch (IllegalArgumentException e2) {
                                e = e2;
                                z = true;
                                z2 = true;
                                if (!IO.isBrokenPipe(e)) {
                                    throw e;
                                }
                                Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                                if (prepareRetry(videoCapabilities, size)) {
                                    throw e;
                                }
                                this.captureControl.setRunningMediaCodec(null);
                                if (z2) {
                                    this.capture.stop();
                                }
                                if (z) {
                                    mediaCodecCreateMediaCodec.stop();
                                }
                                mediaCodecCreateMediaCodec.reset();
                                if (surfaceCreateInputSurface != null) {
                                    surfaceCreateInputSurface.release();
                                }
                                i2 = iConsumeReset;
                                z3 = true;
                            } catch (IllegalStateException e3) {
                                e = e3;
                                z = true;
                                z2 = true;
                                if (!IO.isBrokenPipe(e)) {
                                    throw e;
                                }
                                Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                                if (prepareRetry(videoCapabilities, size)) {
                                    throw e;
                                }
                                this.captureControl.setRunningMediaCodec(null);
                                if (z2) {
                                    this.capture.stop();
                                }
                                if (z) {
                                    mediaCodecCreateMediaCodec.stop();
                                }
                                mediaCodecCreateMediaCodec.reset();
                                if (surfaceCreateInputSurface != null) {
                                    surfaceCreateInputSurface.release();
                                }
                                i2 = iConsumeReset;
                                z3 = true;
                            } catch (Throwable th2) {
                                th = th2;
                                z = true;
                                this.captureControl.setRunningMediaCodec(null);
                                if (z4) {
                                    this.capture.stop();
                                }
                                if (z) {
                                    mediaCodecCreateMediaCodec.stop();
                                }
                                mediaCodecCreateMediaCodec.reset();
                                if (surfaceCreateInputSurface != null) {
                                    throw th;
                                }
                                surfaceCreateInputSurface.release();
                                throw th;
                            }
                        } catch (IOException e4) {
                            e = e4;
                            z = false;
                            z2 = true;
                            if (!IO.isBrokenPipe(e)) {
                                throw e;
                            }
                            Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                            if (prepareRetry(videoCapabilities, size)) {
                                throw e;
                            }
                            this.captureControl.setRunningMediaCodec(null);
                            if (z2) {
                                this.capture.stop();
                            }
                            if (z) {
                                mediaCodecCreateMediaCodec.stop();
                            }
                            mediaCodecCreateMediaCodec.reset();
                            if (surfaceCreateInputSurface != null) {
                                surfaceCreateInputSurface.release();
                            }
                            i2 = iConsumeReset;
                            z3 = true;
                        } catch (IllegalArgumentException e5) {
                            e = e5;
                            z = false;
                            z2 = true;
                            if (!IO.isBrokenPipe(e)) {
                                throw e;
                            }
                            Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                            if (prepareRetry(videoCapabilities, size)) {
                                throw e;
                            }
                            this.captureControl.setRunningMediaCodec(null);
                            if (z2) {
                                this.capture.stop();
                            }
                            if (z) {
                                mediaCodecCreateMediaCodec.stop();
                            }
                            mediaCodecCreateMediaCodec.reset();
                            if (surfaceCreateInputSurface != null) {
                                surfaceCreateInputSurface.release();
                            }
                            i2 = iConsumeReset;
                            z3 = true;
                        } catch (IllegalStateException e6) {
                            e = e6;
                            z = false;
                            z2 = true;
                            if (!IO.isBrokenPipe(e)) {
                                throw e;
                            }
                            Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                            if (prepareRetry(videoCapabilities, size)) {
                                throw e;
                            }
                            this.captureControl.setRunningMediaCodec(null);
                            if (z2) {
                                this.capture.stop();
                            }
                            if (z) {
                                mediaCodecCreateMediaCodec.stop();
                            }
                            mediaCodecCreateMediaCodec.reset();
                            if (surfaceCreateInputSurface != null) {
                                surfaceCreateInputSurface.release();
                            }
                            i2 = iConsumeReset;
                            z3 = true;
                        } catch (Throwable th3) {
                            th = th3;
                            z = false;
                            this.captureControl.setRunningMediaCodec(null);
                            if (z4) {
                                this.capture.stop();
                            }
                            if (z) {
                                mediaCodecCreateMediaCodec.stop();
                            }
                            mediaCodecCreateMediaCodec.reset();
                            if (surfaceCreateInputSurface != null) {
                                throw th;
                            }
                            surfaceCreateInputSurface.release();
                            throw th;
                        }
                    } catch (IOException e7) {
                        e = e7;
                        z = false;
                        z2 = false;
                        if (!IO.isBrokenPipe(e)) {
                            throw e;
                        }
                        Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                        if (prepareRetry(videoCapabilities, size)) {
                            throw e;
                        }
                        this.captureControl.setRunningMediaCodec(null);
                        if (z2) {
                            this.capture.stop();
                        }
                        if (z) {
                            mediaCodecCreateMediaCodec.stop();
                        }
                        mediaCodecCreateMediaCodec.reset();
                        if (surfaceCreateInputSurface != null) {
                            surfaceCreateInputSurface.release();
                        }
                        i2 = iConsumeReset;
                        z3 = true;
                    } catch (IllegalArgumentException e8) {
                        e = e8;
                        z = false;
                        z2 = false;
                        if (!IO.isBrokenPipe(e)) {
                            throw e;
                        }
                        Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                        if (prepareRetry(videoCapabilities, size)) {
                            throw e;
                        }
                        this.captureControl.setRunningMediaCodec(null);
                        if (z2) {
                            this.capture.stop();
                        }
                        if (z) {
                            mediaCodecCreateMediaCodec.stop();
                        }
                        mediaCodecCreateMediaCodec.reset();
                        if (surfaceCreateInputSurface != null) {
                            surfaceCreateInputSurface.release();
                        }
                        i2 = iConsumeReset;
                        z3 = true;
                    } catch (IllegalStateException e9) {
                        e = e9;
                        z = false;
                        z2 = false;
                        if (!IO.isBrokenPipe(e)) {
                            throw e;
                        }
                        Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                        if (prepareRetry(videoCapabilities, size)) {
                            throw e;
                        }
                        this.captureControl.setRunningMediaCodec(null);
                        if (z2) {
                            this.capture.stop();
                        }
                        if (z) {
                            mediaCodecCreateMediaCodec.stop();
                        }
                        mediaCodecCreateMediaCodec.reset();
                        if (surfaceCreateInputSurface != null) {
                            surfaceCreateInputSurface.release();
                        }
                        i2 = iConsumeReset;
                        z3 = true;
                    } catch (Throwable th4) {
                        th = th4;
                        z4 = false;
                        z = false;
                        this.captureControl.setRunningMediaCodec(null);
                        if (z4) {
                            this.capture.stop();
                        }
                        if (z) {
                            mediaCodecCreateMediaCodec.stop();
                        }
                        mediaCodecCreateMediaCodec.reset();
                        if (surfaceCreateInputSurface != null) {
                            throw th;
                        }
                        surfaceCreateInputSurface.release();
                        throw th;
                    }
                } catch (IOException e10) {
                    e = e10;
                    surfaceCreateInputSurface = null;
                    z = false;
                    z2 = false;
                    if (!IO.isBrokenPipe(e)) {
                        throw e;
                    }
                    Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                    if (prepareRetry(videoCapabilities, size)) {
                        throw e;
                    }
                    this.captureControl.setRunningMediaCodec(null);
                    if (z2) {
                        this.capture.stop();
                    }
                    if (z) {
                        mediaCodecCreateMediaCodec.stop();
                    }
                    mediaCodecCreateMediaCodec.reset();
                    if (surfaceCreateInputSurface != null) {
                        surfaceCreateInputSurface.release();
                    }
                    i2 = iConsumeReset;
                    z3 = true;
                } catch (IllegalArgumentException e11) {
                    e = e11;
                    surfaceCreateInputSurface = null;
                    z = false;
                    z2 = false;
                    if (!IO.isBrokenPipe(e)) {
                        throw e;
                    }
                    Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                    if (prepareRetry(videoCapabilities, size)) {
                        throw e;
                    }
                    this.captureControl.setRunningMediaCodec(null);
                    if (z2) {
                        this.capture.stop();
                    }
                    if (z) {
                        mediaCodecCreateMediaCodec.stop();
                    }
                    mediaCodecCreateMediaCodec.reset();
                    if (surfaceCreateInputSurface != null) {
                        surfaceCreateInputSurface.release();
                    }
                    i2 = iConsumeReset;
                    z3 = true;
                } catch (IllegalStateException e12) {
                    e = e12;
                    surfaceCreateInputSurface = null;
                    z = false;
                    z2 = false;
                    if (!IO.isBrokenPipe(e)) {
                        throw e;
                    }
                    Ln.e("Capture/encoding error: " + e.getClass().getName() + ": " + e.getMessage());
                    if (prepareRetry(videoCapabilities, size)) {
                        throw e;
                    }
                    this.captureControl.setRunningMediaCodec(null);
                    if (z2) {
                        this.capture.stop();
                    }
                    if (z) {
                        mediaCodecCreateMediaCodec.stop();
                    }
                    mediaCodecCreateMediaCodec.reset();
                    if (surfaceCreateInputSurface != null) {
                        surfaceCreateInputSurface.release();
                    }
                    i2 = iConsumeReset;
                    z3 = true;
                } catch (Throwable th5) {
                    th = th5;
                    surfaceCreateInputSurface = null;
                }
            } while (z3);
            mediaCodecCreateMediaCodec.release();
            this.capture.release();
        } catch (Throwable th6) {
            mediaCodecCreateMediaCodec.release();
            this.capture.release();
            throw th6;
        }
    }

    @Override // com.genymobile.scrcpy.AsyncProcessor
    public void join() throws InterruptedException {
        Thread thread = this.thread;
        if (thread != null) {
            thread.join();
        }
    }

    /* JADX WARN: Code duplicated, block: B:11:0x0019 A[Catch: all -> 0x0010, TRY_LEAVE, TryCatch #0 {all -> 0x0010, IOException -> 0x0012, ConfigurationException -> 0x0026, IOException -> 0x0012, blocks: (B:3:0x0006, B:9:0x0013, B:11:0x0019), top: B:18:0x0006 }] */
    /* JADX WARN: Code duplicated, block: B:8:0x0012 A[ExcHandler: IOException -> 0x0012] */
    /* JADX INFO: renamed from: lambda$start$0$com-genymobile-scrcpy-video-SurfaceEncoder, reason: not valid java name */
    /* synthetic */ void m58lambda$start$0$comgenymobilescrcpyvideoSurfaceEncoder(AsyncProcessor.TerminationListener terminationListener) {
        Looper.prepare();
        try {
            streamCapture();
        } catch (IOException e) {
            if (!IO.isBrokenPipe(e)) {
                Ln.e("Video encoding error", e);
            }
        } catch (ConfigurationException unused) {
        } finally {
            Ln.d("Screen streaming stopped");
            terminationListener.onTerminated(true);
        }
    }

    @Override // com.genymobile.scrcpy.AsyncProcessor
    public void start(final AsyncProcessor.TerminationListener terminationListener) {
        Thread thread = new Thread(new Runnable() { // from class: com.genymobile.scrcpy.video.SurfaceEncoder$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m58lambda$start$0$comgenymobilescrcpyvideoSurfaceEncoder(terminationListener);
            }
        }, "video");
        this.thread = thread;
        thread.start();
    }

    @Override // com.genymobile.scrcpy.AsyncProcessor
    public void stop() {
        if (this.thread != null) {
            this.stopped.set(true);
            this.captureControl.reset(1);
        }
    }
}
