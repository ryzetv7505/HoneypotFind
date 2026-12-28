package com.genymobile.scrcpy.video;

import android.graphics.Rect;
import android.hardware.display.VirtualDisplay;
import android.os.Build;
import android.view.Surface;
import com.genymobile.scrcpy.Options;
import com.genymobile.scrcpy.control.PositionMapper;
import com.genymobile.scrcpy.display.DisplayInfo;
import com.genymobile.scrcpy.display.DisplayMonitor;
import com.genymobile.scrcpy.display.DisplayProperties;
import com.genymobile.scrcpy.display.DisplayPropertiesTracker;
import com.genymobile.scrcpy.display.DisplayResizeDebouncer;
import com.genymobile.scrcpy.model.NewDisplay;
import com.genymobile.scrcpy.model.Orientation;
import com.genymobile.scrcpy.model.Size;
import com.genymobile.scrcpy.opengl.AffineOpenGLFilter;
import com.genymobile.scrcpy.opengl.OpenGLRunner;
import com.genymobile.scrcpy.util.AffineMatrix;
import com.genymobile.scrcpy.util.Ln;
import com.genymobile.scrcpy.wrappers.ServiceManager;
import java.io.IOException;

/* JADX INFO: loaded from: classes.dex */
public class NewDisplayCapture extends SurfaceCapture {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private static final int VIRTUAL_DISPLAY_FLAG_ALWAYS_UNLOCKED = 4096;
    private static final int VIRTUAL_DISPLAY_FLAG_DESTROY_CONTENT_ON_REMOVAL = 256;
    private static final int VIRTUAL_DISPLAY_FLAG_DEVICE_DISPLAY_GROUP = 32768;
    private static final int VIRTUAL_DISPLAY_FLAG_OWN_CONTENT_ONLY = 8;
    private static final int VIRTUAL_DISPLAY_FLAG_OWN_DISPLAY_GROUP = 2048;
    private static final int VIRTUAL_DISPLAY_FLAG_OWN_FOCUS = 16384;
    private static final int VIRTUAL_DISPLAY_FLAG_PRESENTATION = 2;
    private static final int VIRTUAL_DISPLAY_FLAG_PUBLIC = 1;
    private static final int VIRTUAL_DISPLAY_FLAG_ROTATES_WITH_CONTENT = 128;
    private static final int VIRTUAL_DISPLAY_FLAG_SHOULD_SHOW_SYSTEM_DECORATIONS = 512;
    private static final int VIRTUAL_DISPLAY_FLAG_SUPPORTS_TOUCH = 64;
    private static final int VIRTUAL_DISPLAY_FLAG_TOUCH_FEEDBACK_DISABLED = 8192;
    private static final int VIRTUAL_DISPLAY_FLAG_TRUSTED = 1024;
    private final float angle;
    private final Orientation captureOrientation;
    private final boolean captureOrientationLocked;
    private final Rect crop;
    private DisplayResizeDebouncer debouncer;
    private final int displayImePolicy;
    private final DisplayMonitor displayMonitor = new DisplayMonitor();
    private Size displaySize;
    private AffineMatrix displayTransform;
    private int dpi;
    private AffineMatrix eventTransform;
    private final boolean flexDisplay;
    private OpenGLRunner glRunner;
    private int mainDisplayDpi;
    private Size mainDisplaySize;
    private final NewDisplay newDisplay;
    private Size physicalSize;
    private DisplayPropertiesTracker tracker;
    private final boolean vdDestroyContent;
    private final VirtualDisplayListener vdListener;
    private final boolean vdSystemDecorations;
    private VideoConstraints videoConstraints;
    private Size videoSize;
    private VirtualDisplay virtualDisplay;

    public NewDisplayCapture(VirtualDisplayListener virtualDisplayListener, Options options) {
        this.vdListener = virtualDisplayListener;
        this.newDisplay = options.getNewDisplay();
        this.displayImePolicy = options.getDisplayImePolicy();
        this.crop = options.getCrop();
        this.captureOrientationLocked = options.getCaptureOrientationLock() != Orientation.Lock.Unlocked;
        this.captureOrientation = options.getCaptureOrientation();
        this.angle = options.getAngle();
        this.vdDestroyContent = options.getVDDestroyContent();
        this.vdSystemDecorations = options.getVDSystemDecorations();
        this.flexDisplay = options.getFlexDisplay();
    }

    private synchronized VideoConstraints getVideoConstraints() {
        return this.videoConstraints;
    }

    private static int scaleDpi(Size size, int i, Size size2) {
        return (i * size2.getMax()) / size.getMax();
    }

    private synchronized void setCurrentVirtualDisplay(VirtualDisplay virtualDisplay) {
        this.virtualDisplay = virtualDisplay;
    }

    private synchronized void setVideoConstraints(VideoConstraints videoConstraints) {
        this.videoConstraints = videoConstraints;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void triggerResize(Size size) {
        if (this.virtualDisplay != null) {
            Size sizeConstrain = size.constrain(this.videoConstraints, false);
            DisplayInfo displayInfo = ServiceManager.getDisplayManager().getDisplayInfo(this.virtualDisplay.getDisplay().getDisplayId());
            int dpi = displayInfo.getDpi();
            int rotation = displayInfo.getRotation();
            if (this.captureOrientation.isSwap()) {
                sizeConstrain = sizeConstrain.rotate();
            }
            this.tracker.pushClientRequest(new DisplayProperties(sizeConstrain, rotation));
            if (rotation % 2 != 0) {
                sizeConstrain = sizeConstrain.rotate();
            }
            this.virtualDisplay.resize(sizeConstrain.getWidth(), sizeConstrain.getHeight(), dpi);
        }
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    protected boolean applyNewVideoConstraints(VideoConstraints videoConstraints) {
        setVideoConstraints(videoConstraints);
        return true;
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public Size getSize() {
        return this.videoSize;
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    protected void init(VideoConstraints videoConstraints) {
        setVideoConstraints(videoConstraints);
        this.displaySize = this.newDisplay.getSize();
        int dpi = this.newDisplay.getDpi();
        this.dpi = dpi;
        if (this.flexDisplay) {
            if (this.crop != null) {
                throw new IllegalArgumentException("Flex display does not support cropping");
            }
            this.tracker = new DisplayPropertiesTracker();
            DisplayResizeDebouncer displayResizeDebouncer = new DisplayResizeDebouncer(new DisplayResizeDebouncer.Callback() { // from class: com.genymobile.scrcpy.video.NewDisplayCapture$$ExternalSyntheticLambda1
                @Override // com.genymobile.scrcpy.display.DisplayResizeDebouncer.Callback
                public final void trigger(Size size) {
                    this.f$0.triggerResize(size);
                }
            });
            this.debouncer = displayResizeDebouncer;
            displayResizeDebouncer.start();
            if (this.displaySize == null) {
                this.displaySize = new Size(1280, 960);
            }
            if (this.dpi == 0) {
                this.dpi = 160;
                return;
            }
            return;
        }
        if (this.displaySize == null || dpi == 0) {
            DisplayInfo displayInfo = ServiceManager.getDisplayManager().getDisplayInfo(0);
            if (displayInfo == null) {
                Ln.w("Main display not found, fallback to 1920x1080 240dpi");
                this.mainDisplaySize = new Size(1920, 1080);
                this.mainDisplayDpi = 240;
            } else {
                this.mainDisplaySize = displayInfo.getSize();
                if (displayInfo.getRotation() % 2 != 0) {
                    this.mainDisplaySize = this.mainDisplaySize.rotate();
                }
                this.mainDisplayDpi = displayInfo.getDpi();
            }
        }
    }

    /* JADX INFO: renamed from: lambda$startNew$0$com-genymobile-scrcpy-video-NewDisplayCapture, reason: not valid java name */
    /* synthetic */ void m56lambda$startNew$0$comgenymobilescrcpyvideoNewDisplayCapture(DisplayProperties displayProperties) {
        int i = 2;
        if (this.flexDisplay) {
            if (this.tracker.onChanged(displayProperties)) {
                i = 8;
            } else {
                this.debouncer.cancelResize();
            }
        }
        getCaptureControl().reset(i);
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void prepare() {
        int rotation;
        if (this.virtualDisplay == null) {
            boolean z = this.flexDisplay;
            Size size = this.displaySize;
            if (z) {
                this.displaySize = size.constrain(this.videoConstraints, false);
            } else {
                if (size == null) {
                    this.displaySize = this.mainDisplaySize;
                }
                this.displaySize = this.displaySize.align(this.videoConstraints.getAlignment());
            }
            if (this.dpi == 0) {
                this.dpi = scaleDpi(this.mainDisplaySize, this.mainDisplayDpi, this.displaySize);
            }
            this.displayMonitor.setSessionDisplayProperties(new DisplayProperties(this.displaySize, 0));
            rotation = 0;
        } else {
            DisplayInfo displayInfo = ServiceManager.getDisplayManager().getDisplayInfo(this.virtualDisplay.getDisplay().getDisplayId());
            this.dpi = displayInfo.getDpi();
            rotation = displayInfo.getRotation();
            Size size2 = displayInfo.getSize();
            this.displaySize = size2;
            boolean z2 = this.flexDisplay;
            VideoConstraints videoConstraints = this.videoConstraints;
            if (z2) {
                this.displaySize = size2.constrain(videoConstraints, false);
            } else {
                this.displaySize = size2.align(videoConstraints.getAlignment());
            }
        }
        VideoFilter videoFilter = new VideoFilter(this.displaySize);
        Rect rect = this.crop;
        if (rect != null) {
            videoFilter.addCrop(rect, rotation % 2 != 0);
        }
        videoFilter.addOrientation(rotation, this.captureOrientationLocked, this.captureOrientation);
        videoFilter.addAngle(this.angle);
        if (!this.flexDisplay) {
            Size outputSize = videoFilter.getOutputSize();
            Size sizeConstrain = outputSize.constrain(this.videoConstraints);
            if (!sizeConstrain.equals(outputSize)) {
                videoFilter.addResize(sizeConstrain);
            }
        }
        this.eventTransform = videoFilter.getInverseTransform();
        this.videoSize = videoFilter.getOutputSize();
        int i = rotation % 2;
        Size size3 = this.displaySize;
        if (i == 0) {
            this.physicalSize = size3;
        } else {
            this.physicalSize = size3.rotate();
        }
        VideoFilter videoFilter2 = new VideoFilter(this.physicalSize);
        videoFilter2.addRotation(rotation);
        this.displayTransform = AffineMatrix.multiplyAll(videoFilter2.getInverseTransform(), this.eventTransform);
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void release() {
        this.displayMonitor.stopAndRelease();
        DisplayResizeDebouncer displayResizeDebouncer = this.debouncer;
        if (displayResizeDebouncer != null) {
            displayResizeDebouncer.stop();
        }
        if (this.virtualDisplay != null) {
            synchronized (this) {
                this.virtualDisplay.release();
                setCurrentVirtualDisplay(null);
            }
        }
    }

    public void requestResize(int i, int i2) {
        if (!this.flexDisplay) {
            throw new IllegalStateException("Cannot resize a non-flex display");
        }
        Size sizeConstrain = new Size(i, i2).constrain(getVideoConstraints(), false);
        if (Ln.isEnabled(Ln.Level.VERBOSE)) {
            Ln.v(getClass().getSimpleName() + ": requestResize(" + i + ", " + i2 + ")");
            StringBuilder sb = new StringBuilder();
            sb.append(getClass().getSimpleName());
            sb.append(": constrained size = ");
            sb.append(sizeConstrain);
            Ln.v(sb.toString());
        }
        this.debouncer.requestResize(sizeConstrain);
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void start(Surface surface) throws IOException {
        if (this.displayTransform != null) {
            OpenGLRunner openGLRunner = new OpenGLRunner(new AffineOpenGLFilter(this.displayTransform));
            this.glRunner = openGLRunner;
            surface = openGLRunner.start(this.physicalSize, this.videoSize, surface);
        }
        VirtualDisplay virtualDisplay = this.virtualDisplay;
        if (virtualDisplay == null) {
            startNew(surface);
        } else {
            virtualDisplay.setSurface(surface);
        }
        if (this.vdListener != null) {
            this.vdListener.onNewVirtualDisplay(this.virtualDisplay.getDisplay().getDisplayId(), PositionMapper.create(this.videoSize, this.eventTransform, this.displaySize));
        }
    }

    public void startNew(Surface surface) {
        int i;
        try {
            int i2 = this.vdDestroyContent ? 459 : 203;
            if (this.vdSystemDecorations) {
                i2 |= 512;
            }
            if (Build.VERSION.SDK_INT >= 33) {
                int i3 = i2 | 15360;
                if (Build.VERSION.SDK_INT >= 34) {
                    i2 |= 64512;
                    i = i2;
                } else {
                    i = i3;
                }
            } else {
                i = i2;
            }
            VirtualDisplay virtualDisplayCreateNewVirtualDisplay = ServiceManager.getDisplayManager().createNewVirtualDisplay("scrcpy", this.displaySize.getWidth(), this.displaySize.getHeight(), this.dpi, surface, i);
            setCurrentVirtualDisplay(virtualDisplayCreateNewVirtualDisplay);
            int displayId = virtualDisplayCreateNewVirtualDisplay.getDisplay().getDisplayId();
            Ln.i("New display: " + this.displaySize.getWidth() + "x" + this.displaySize.getHeight() + "/" + this.dpi + " (id=" + displayId + ")");
            if (this.displayImePolicy != -1) {
                ServiceManager.getWindowManager().setDisplayImePolicy(displayId, this.displayImePolicy);
            }
            this.displayMonitor.start(displayId, new DisplayMonitor.Listener() { // from class: com.genymobile.scrcpy.video.NewDisplayCapture$$ExternalSyntheticLambda0
                @Override // com.genymobile.scrcpy.display.DisplayMonitor.Listener
                public final void onDisplayPropertiesChanged(DisplayProperties displayProperties) {
                    this.f$0.m56lambda$startNew$0$comgenymobilescrcpyvideoNewDisplayCapture(displayProperties);
                }
            });
        } catch (Exception e) {
            Ln.e("Could not create display", e);
            throw new AssertionError("Could not create display");
        }
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void stop() {
        OpenGLRunner openGLRunner = this.glRunner;
        if (openGLRunner != null) {
            openGLRunner.stopAndRelease();
            this.glRunner = null;
        }
    }
}
