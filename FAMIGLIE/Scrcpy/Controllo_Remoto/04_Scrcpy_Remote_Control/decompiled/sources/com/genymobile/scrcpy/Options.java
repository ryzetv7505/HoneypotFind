package com.genymobile.scrcpy;

import android.graphics.Rect;
import android.util.Pair;
import com.genymobile.scrcpy.audio.AudioCodec;
import com.genymobile.scrcpy.audio.AudioSource;
import com.genymobile.scrcpy.model.CodecOption;
import com.genymobile.scrcpy.model.NewDisplay;
import com.genymobile.scrcpy.model.Orientation;
import com.genymobile.scrcpy.model.Size;
import com.genymobile.scrcpy.util.Ln;
import com.genymobile.scrcpy.video.CameraAspectRatio;
import com.genymobile.scrcpy.video.CameraFacing;
import com.genymobile.scrcpy.video.VideoCodec;
import com.genymobile.scrcpy.video.VideoSource;
import java.util.List;
import java.util.Locale;

/* JADX INFO: loaded from: classes.dex */
public class Options {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private float angle;
    private List<CodecOption> audioCodecOptions;
    private boolean audioDup;
    private String audioEncoder;
    private CameraAspectRatio cameraAspectRatio;
    private CameraFacing cameraFacing;
    private int cameraFps;
    private boolean cameraHighSpeed;
    private String cameraId;
    private Size cameraSize;
    private boolean cameraTorch;
    private Rect crop;
    private int displayId;
    private boolean flexDisplay;
    private boolean ignoreVideoEncoderConstraints;
    private boolean keepActive;
    private boolean listApps;
    private boolean listCameraSizes;
    private boolean listCameras;
    private boolean listDisplays;
    private boolean listEncoders;
    private float maxFps;
    private int maxSize;
    private NewDisplay newDisplay;
    private boolean powerOffScreenOnClose;
    private boolean showTouches;
    private boolean stayAwake;
    private boolean tunnelForward;
    private List<CodecOption> videoCodecOptions;
    private String videoEncoder;
    private Ln.Level logLevel = Ln.Level.DEBUG;
    private int scid = -1;
    private boolean video = true;
    private boolean audio = true;
    private int minSizeAlignment = 1;
    private VideoCodec videoCodec = VideoCodec.H264;
    private AudioCodec audioCodec = AudioCodec.OPUS;
    private VideoSource videoSource = VideoSource.DISPLAY;
    private AudioSource audioSource = AudioSource.OUTPUT;
    private int videoBitRate = 8000000;
    private int audioBitRate = 128000;
    private boolean control = true;
    private float cameraZoom = 1.0f;
    private int screenOffTimeout = -1;
    private int displayImePolicy = -1;
    private boolean clipboardAutosync = true;
    private boolean downsizeOnError = true;
    private boolean cleanup = true;
    private boolean powerOn = true;
    private boolean vdDestroyContent = true;
    private boolean vdSystemDecorations = true;
    private Orientation.Lock captureOrientationLock = Orientation.Lock.Unlocked;
    private Orientation captureOrientation = Orientation.Orient0;
    private boolean sendDeviceMeta = true;
    private boolean sendFrameMeta = true;
    private boolean sendDummyByte = true;
    private boolean sendStreamMeta = true;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code duplicated, block: B:13:0x003d  */
    public static Options parse(String... strArr) {
        if (strArr.length < 1) {
            throw new IllegalArgumentException("Missing client version");
        }
        String str = strArr[0];
        if (!str.equals(BuildConfig.VERSION_NAME)) {
            throw new IllegalArgumentException("The server version (4.1) does not match the client (" + str + ")");
        }
        Options options = new Options();
        for (int i = 1; i < strArr.length; i++) {
            String str2 = strArr[i];
            int iIndexOf = str2.indexOf(61);
            if (iIndexOf == -1) {
                throw new IllegalArgumentException("Invalid key=value pair: \"" + str2 + "\"");
            }
            String strSubstring = str2.substring(0, iIndexOf);
            String strSubstring2 = str2.substring(iIndexOf + 1);
            strSubstring.hashCode();
            switch (strSubstring) {
                case "camera_fps":
                    options.cameraFps = Integer.parseInt(strSubstring2);
                    break;
                case "log_level":
                    options.logLevel = Ln.Level.valueOf(strSubstring2.toUpperCase(Locale.ENGLISH));
                    break;
                case "list_camera_sizes":
                    options.listCameraSizes = Boolean.parseBoolean(strSubstring2);
                    break;
                case "camera_facing":
                    if (!strSubstring2.isEmpty()) {
                        CameraFacing cameraFacingFindByName = CameraFacing.findByName(strSubstring2);
                        if (cameraFacingFindByName == null) {
                            throw new IllegalArgumentException("Camera facing " + strSubstring2 + " not supported");
                        }
                        options.cameraFacing = cameraFacingFindByName;
                        break;
                    } else {
                        continue;
                        break;
                    }
                    break;
                case "audio_source":
                    AudioSource audioSourceFindByName = AudioSource.findByName(strSubstring2);
                    if (audioSourceFindByName == null) {
                        throw new IllegalArgumentException("Audio source " + strSubstring2 + " not supported");
                    }
                    options.audioSource = audioSourceFindByName;
                    break;
                    break;
                case "raw_stream":
                    if (Boolean.parseBoolean(strSubstring2)) {
                        options.sendDeviceMeta = false;
                        options.sendFrameMeta = false;
                        options.sendDummyByte = false;
                        options.sendStreamMeta = false;
                        break;
                    } else {
                        break;
                    }
                    break;
                case "flex_display":
                    options.flexDisplay = Boolean.parseBoolean(strSubstring2);
                    break;
                case "audio_encoder":
                    if (strSubstring2.isEmpty()) {
                        break;
                    } else {
                        options.audioEncoder = strSubstring2;
                        break;
                    }
                    break;
                case "list_apps":
                    options.listApps = Boolean.parseBoolean(strSubstring2);
                    break;
                case "vd_destroy_content":
                    options.vdDestroyContent = Boolean.parseBoolean(strSubstring2);
                    break;
                case "vd_system_decorations":
                    options.vdSystemDecorations = Boolean.parseBoolean(strSubstring2);
                    break;
                case "clipboard_autosync":
                    options.clipboardAutosync = Boolean.parseBoolean(strSubstring2);
                    break;
                case "display_ime_policy":
                    options.displayImePolicy = parseDisplayImePolicy(strSubstring2);
                    break;
                case "list_encoders":
                    options.listEncoders = Boolean.parseBoolean(strSubstring2);
                    break;
                case "capture_orientation":
                    Pair<Orientation.Lock, Orientation> captureOrientation = parseCaptureOrientation(strSubstring2);
                    options.captureOrientationLock = (Orientation.Lock) captureOrientation.first;
                    options.captureOrientation = (Orientation) captureOrientation.second;
                    break;
                case "display_id":
                    options.displayId = Integer.parseInt(strSubstring2);
                    break;
                case "power_off_on_close":
                    options.powerOffScreenOnClose = Boolean.parseBoolean(strSubstring2);
                    break;
                case "min_size_alignment":
                    int i2 = Integer.parseInt(strSubstring2);
                    if (i2 < 1 || i2 > 16 || ((i2 - 1) & i2) != 0) {
                        throw new IllegalArgumentException("min_size_alignment (" + i2 + ") must be 1, 2, 4, 8 or 16");
                    }
                    options.minSizeAlignment = i2;
                    break;
                    break;
                case "keep_active":
                    options.keepActive = Boolean.parseBoolean(strSubstring2);
                    break;
                case "camera_torch":
                    options.cameraTorch = Boolean.parseBoolean(strSubstring2);
                    break;
                case "audio_bit_rate":
                    options.audioBitRate = Integer.parseInt(strSubstring2);
                    break;
                case "video_bit_rate":
                    options.videoBitRate = Integer.parseInt(strSubstring2);
                    break;
                case "list_cameras":
                    options.listCameras = Boolean.parseBoolean(strSubstring2);
                    break;
                case "camera_ar":
                    if (strSubstring2.isEmpty()) {
                        break;
                    } else {
                        options.cameraAspectRatio = parseCameraAspectRatio(strSubstring2);
                        break;
                    }
                    break;
                case "camera_id":
                    if (strSubstring2.isEmpty()) {
                        break;
                    } else {
                        options.cameraId = strSubstring2;
                        break;
                    }
                    break;
                case "stay_awake":
                    options.stayAwake = Boolean.parseBoolean(strSubstring2);
                    break;
                case "tunnel_forward":
                    options.tunnelForward = Boolean.parseBoolean(strSubstring2);
                    break;
                case "send_dummy_byte":
                    options.sendDummyByte = Boolean.parseBoolean(strSubstring2);
                    break;
                case "video_source":
                    VideoSource videoSourceFindByName = VideoSource.findByName(strSubstring2);
                    if (videoSourceFindByName == null) {
                        throw new IllegalArgumentException("Video source " + strSubstring2 + " not supported");
                    }
                    options.videoSource = videoSourceFindByName;
                    break;
                    break;
                case "crop":
                    if (strSubstring2.isEmpty()) {
                        break;
                    } else {
                        options.crop = parseCrop(strSubstring2);
                        break;
                    }
                    break;
                case "scid":
                    int i3 = Integer.parseInt(strSubstring2, 16);
                    if (i3 < -1) {
                        throw new IllegalArgumentException("scid may not be negative (except -1 for 'none'): " + i3);
                    }
                    options.scid = i3;
                    break;
                    break;
                case "angle":
                    options.angle = parseFloat("angle", strSubstring2);
                    break;
                case "audio":
                    options.audio = Boolean.parseBoolean(strSubstring2);
                    break;
                case "video":
                    options.video = Boolean.parseBoolean(strSubstring2);
                    break;
                case "audio_dup":
                    options.audioDup = Boolean.parseBoolean(strSubstring2);
                    break;
                case "screen_off_timeout":
                    int i4 = Integer.parseInt(strSubstring2);
                    options.screenOffTimeout = i4;
                    if (i4 < -1) {
                        throw new IllegalArgumentException("Invalid screen off timeout: " + options.screenOffTimeout);
                    }
                    break;
                    break;
                case "show_touches":
                    options.showTouches = Boolean.parseBoolean(strSubstring2);
                    break;
                case "max_size":
                    options.maxSize = Integer.parseInt(strSubstring2);
                    break;
                case "video_encoder":
                    if (strSubstring2.isEmpty()) {
                        break;
                    } else {
                        options.videoEncoder = strSubstring2;
                        break;
                    }
                    break;
                case "send_frame_meta":
                    options.sendFrameMeta = Boolean.parseBoolean(strSubstring2);
                    break;
                case "audio_codec":
                    AudioCodec audioCodecFindByName = AudioCodec.findByName(strSubstring2);
                    if (audioCodecFindByName == null) {
                        throw new IllegalArgumentException("Audio codec " + strSubstring2 + " not supported");
                    }
                    options.audioCodec = audioCodecFindByName;
                    break;
                    break;
                case "max_fps":
                    options.maxFps = parseFloat("max_fps", strSubstring2);
                    break;
                case "cleanup":
                    options.cleanup = Boolean.parseBoolean(strSubstring2);
                    break;
                case "power_on":
                    options.powerOn = Boolean.parseBoolean(strSubstring2);
                    break;
                case "new_display":
                    options.newDisplay = parseNewDisplay(strSubstring2);
                    break;
                case "downsize_on_error":
                    options.downsizeOnError = Boolean.parseBoolean(strSubstring2);
                    break;
                case "control":
                    options.control = Boolean.parseBoolean(strSubstring2);
                    break;
                case "send_stream_meta":
                    options.sendStreamMeta = Boolean.parseBoolean(strSubstring2);
                    break;
                case "audio_codec_options":
                    options.audioCodecOptions = CodecOption.parse(strSubstring2);
                    break;
                case "ignore_video_encoder_constraints":
                    options.ignoreVideoEncoderConstraints = Boolean.parseBoolean(strSubstring2);
                    break;
                case "video_codec":
                    VideoCodec videoCodecFindByName = VideoCodec.findByName(strSubstring2);
                    if (videoCodecFindByName == null) {
                        throw new IllegalArgumentException("Video codec " + strSubstring2 + " not supported");
                    }
                    options.videoCodec = videoCodecFindByName;
                    break;
                    break;
                case "camera_high_speed":
                    options.cameraHighSpeed = Boolean.parseBoolean(strSubstring2);
                    break;
                case "video_codec_options":
                    options.videoCodecOptions = CodecOption.parse(strSubstring2);
                    break;
                case "list_displays":
                    options.listDisplays = Boolean.parseBoolean(strSubstring2);
                    break;
                case "camera_size":
                    if (strSubstring2.isEmpty()) {
                        break;
                    } else {
                        options.cameraSize = parseSize(strSubstring2);
                        break;
                    }
                    break;
                case "camera_zoom":
                    if (strSubstring2.isEmpty()) {
                        break;
                    } else {
                        options.cameraZoom = Float.parseFloat(strSubstring2);
                        break;
                    }
                    break;
                case "send_device_meta":
                    options.sendDeviceMeta = Boolean.parseBoolean(strSubstring2);
                    break;
                default:
                    Ln.w("Unknown server option: " + strSubstring);
                    break;
            }
        }
        if (options.newDisplay != null) {
            options.displayId = -1;
        }
        return options;
    }

    private static CameraAspectRatio parseCameraAspectRatio(String str) {
        if ("sensor".equals(str)) {
            return CameraAspectRatio.sensorAspectRatio();
        }
        String[] strArrSplit = str.split(":");
        return strArrSplit.length == 2 ? CameraAspectRatio.fromFraction(Integer.parseInt(strArrSplit[0]), Integer.parseInt(strArrSplit[1])) : CameraAspectRatio.fromFloat(Float.parseFloat(strArrSplit[0]));
    }

    private static Pair<Orientation.Lock, Orientation> parseCaptureOrientation(String str) {
        Orientation.Lock lock;
        if (str.isEmpty()) {
            throw new IllegalArgumentException("Empty capture orientation string");
        }
        if (str.charAt(0) == '@') {
            str = str.substring(1);
            if (str.isEmpty()) {
                return Pair.create(Orientation.Lock.LockedInitial, Orientation.Orient0);
            }
            lock = Orientation.Lock.LockedValue;
        } else {
            lock = Orientation.Lock.Unlocked;
        }
        return Pair.create(lock, Orientation.getByName(str));
    }

    private static Rect parseCrop(String str) {
        String[] strArrSplit = str.split(":");
        if (strArrSplit.length != 4) {
            throw new IllegalArgumentException("Crop must contains 4 values separated by colons: \"" + str + "\"");
        }
        int i = Integer.parseInt(strArrSplit[0]);
        int i2 = Integer.parseInt(strArrSplit[1]);
        if (i <= 0 || i2 <= 0) {
            throw new IllegalArgumentException("Invalid crop size: " + i + "x" + i2);
        }
        int i3 = Integer.parseInt(strArrSplit[2]);
        int i4 = Integer.parseInt(strArrSplit[3]);
        if (i3 >= 0 && i4 >= 0) {
            return new Rect(i3, i4, i + i3, i2 + i4);
        }
        throw new IllegalArgumentException("Invalid crop offset: " + i3 + ":" + i4);
    }

    private static int parseDisplayImePolicy(String str) {
        str.hashCode();
        switch (str) {
            case "hide":
                return 2;
            case "local":
                return 0;
            case "fallback":
                return 1;
            default:
                throw new IllegalArgumentException("Invalid display IME policy: " + str);
        }
    }

    private static float parseFloat(String str, String str2) {
        try {
            return Float.parseFloat(str2);
        } catch (NumberFormatException unused) {
            throw new IllegalArgumentException("Invalid float value for " + str + ": \"" + str2 + "\"");
        }
    }

    private static NewDisplay parseNewDisplay(String str) {
        if (str.isEmpty()) {
            return new NewDisplay();
        }
        String[] strArrSplit = str.split("/");
        int i = 0;
        Size size = !strArrSplit[0].isEmpty() ? parseSize(strArrSplit[0]) : null;
        if (strArrSplit.length >= 2) {
            int i2 = Integer.parseInt(strArrSplit[1]);
            if (i2 <= 0) {
                throw new IllegalArgumentException("Invalid non-positive dpi: " + strArrSplit[1]);
            }
            i = i2;
        }
        return new NewDisplay(size, i);
    }

    private static Size parseSize(String str) {
        String[] strArrSplit = str.split("x");
        if (strArrSplit.length != 2) {
            throw new IllegalArgumentException("Invalid size format (expected <width>x<height>): \"" + str + "\"");
        }
        int i = Integer.parseInt(strArrSplit[0]);
        int i2 = Integer.parseInt(strArrSplit[1]);
        if (i > 0 && i2 > 0) {
            return new Size(i, i2);
        }
        throw new IllegalArgumentException("Invalid non-positive size dimension: \"" + str + "\"");
    }

    public float getAngle() {
        return this.angle;
    }

    public boolean getAudio() {
        return this.audio;
    }

    public int getAudioBitRate() {
        return this.audioBitRate;
    }

    public AudioCodec getAudioCodec() {
        return this.audioCodec;
    }

    public List<CodecOption> getAudioCodecOptions() {
        return this.audioCodecOptions;
    }

    public boolean getAudioDup() {
        return this.audioDup;
    }

    public String getAudioEncoder() {
        return this.audioEncoder;
    }

    public AudioSource getAudioSource() {
        return this.audioSource;
    }

    public CameraAspectRatio getCameraAspectRatio() {
        return this.cameraAspectRatio;
    }

    public CameraFacing getCameraFacing() {
        return this.cameraFacing;
    }

    public int getCameraFps() {
        return this.cameraFps;
    }

    public boolean getCameraHighSpeed() {
        return this.cameraHighSpeed;
    }

    public String getCameraId() {
        return this.cameraId;
    }

    public Size getCameraSize() {
        return this.cameraSize;
    }

    public boolean getCameraTorch() {
        return this.cameraTorch;
    }

    public float getCameraZoom() {
        return this.cameraZoom;
    }

    public Orientation getCaptureOrientation() {
        return this.captureOrientation;
    }

    public Orientation.Lock getCaptureOrientationLock() {
        return this.captureOrientationLock;
    }

    public boolean getCleanup() {
        return this.cleanup;
    }

    public boolean getClipboardAutosync() {
        return this.clipboardAutosync;
    }

    public boolean getControl() {
        return this.control;
    }

    public Rect getCrop() {
        return this.crop;
    }

    public int getDisplayId() {
        return this.displayId;
    }

    public int getDisplayImePolicy() {
        return this.displayImePolicy;
    }

    public boolean getDownsizeOnError() {
        return this.downsizeOnError;
    }

    public boolean getFlexDisplay() {
        return this.flexDisplay;
    }

    public boolean getIgnoreVideoEncoderConstraints() {
        return this.ignoreVideoEncoderConstraints;
    }

    public boolean getKeepActive() {
        return this.keepActive;
    }

    public boolean getList() {
        return this.listEncoders || this.listDisplays || this.listCameras || this.listCameraSizes || this.listApps;
    }

    public boolean getListApps() {
        return this.listApps;
    }

    public boolean getListCameraSizes() {
        return this.listCameraSizes;
    }

    public boolean getListCameras() {
        return this.listCameras;
    }

    public boolean getListDisplays() {
        return this.listDisplays;
    }

    public boolean getListEncoders() {
        return this.listEncoders;
    }

    public Ln.Level getLogLevel() {
        return this.logLevel;
    }

    public float getMaxFps() {
        return this.maxFps;
    }

    public int getMaxSize() {
        return this.maxSize;
    }

    public int getMinSizeAlignment() {
        return this.minSizeAlignment;
    }

    public NewDisplay getNewDisplay() {
        return this.newDisplay;
    }

    public boolean getPowerOffScreenOnClose() {
        return this.powerOffScreenOnClose;
    }

    public boolean getPowerOn() {
        return this.powerOn;
    }

    public int getScid() {
        return this.scid;
    }

    public int getScreenOffTimeout() {
        return this.screenOffTimeout;
    }

    public boolean getSendDeviceMeta() {
        return this.sendDeviceMeta;
    }

    public boolean getSendDummyByte() {
        return this.sendDummyByte;
    }

    public boolean getSendFrameMeta() {
        return this.sendFrameMeta;
    }

    public boolean getSendStreamMeta() {
        return this.sendStreamMeta;
    }

    public boolean getShowTouches() {
        return this.showTouches;
    }

    public boolean getStayAwake() {
        return this.stayAwake;
    }

    public boolean getVDDestroyContent() {
        return this.vdDestroyContent;
    }

    public boolean getVDSystemDecorations() {
        return this.vdSystemDecorations;
    }

    public boolean getVideo() {
        return this.video;
    }

    public int getVideoBitRate() {
        return this.videoBitRate;
    }

    public VideoCodec getVideoCodec() {
        return this.videoCodec;
    }

    public List<CodecOption> getVideoCodecOptions() {
        return this.videoCodecOptions;
    }

    public String getVideoEncoder() {
        return this.videoEncoder;
    }

    public VideoSource getVideoSource() {
        return this.videoSource;
    }

    public boolean isTunnelForward() {
        return this.tunnelForward;
    }
}
