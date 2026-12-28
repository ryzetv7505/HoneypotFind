package com.genymobile.scrcpy.video;

import android.graphics.Rect;
import android.hardware.display.VirtualDisplay;
import android.os.Build;
import android.os.IBinder;
import android.view.Surface;
import com.genymobile.scrcpy.Options;
import com.genymobile.scrcpy.control.PositionMapper;
import com.genymobile.scrcpy.display.DisplayInfo;
import com.genymobile.scrcpy.display.DisplayMonitor;
import com.genymobile.scrcpy.display.DisplayProperties;
import com.genymobile.scrcpy.model.ConfigurationException;
import com.genymobile.scrcpy.model.Orientation;
import com.genymobile.scrcpy.model.Size;
import com.genymobile.scrcpy.opengl.AffineOpenGLFilter;
import com.genymobile.scrcpy.opengl.OpenGLRunner;
import com.genymobile.scrcpy.util.AffineMatrix;
import com.genymobile.scrcpy.util.Ln;
import com.genymobile.scrcpy.util.LogUtils;
import com.genymobile.scrcpy.wrappers.ServiceManager;
import com.genymobile.scrcpy.wrappers.SurfaceControl;
import java.io.IOException;
import java.util.Locale;

/* JADX INFO: loaded from: classes.dex */
public class ScreenCapture extends SurfaceCapture {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private final float angle;
    private Orientation captureOrientation;
    private Orientation.Lock captureOrientationLock;
    private final Rect crop;
    private IBinder display;
    private final int displayId;
    private DisplayInfo displayInfo;
    private final DisplayMonitor displayMonitor = new DisplayMonitor();
    private OpenGLRunner glRunner;
    private AffineMatrix transform;
    private final VirtualDisplayListener vdListener;
    private VideoConstraints videoConstraints;
    private Size videoSize;
    private VirtualDisplay virtualDisplay;

    public ScreenCapture(VirtualDisplayListener virtualDisplayListener, Options options) {
        this.vdListener = virtualDisplayListener;
        this.displayId = options.getDisplayId();
        this.crop = options.getCrop();
        this.captureOrientationLock = options.getCaptureOrientationLock();
        this.captureOrientation = options.getCaptureOrientation();
        this.angle = options.getAngle();
    }

    private static IBinder createDisplay() throws Exception {
        return SurfaceControl.createDisplay("scrcpy", Build.VERSION.SDK_INT < 30 || (Build.VERSION.SDK_INT == 30 && !"S".equals(Build.VERSION.CODENAME)));
    }

    private static void setDisplaySurface(IBinder iBinder, Surface surface, Rect rect, Rect rect2, int i) {
        SurfaceControl.openTransaction();
        try {
            SurfaceControl.setDisplaySurface(iBinder, surface);
            SurfaceControl.setDisplayProjection(iBinder, 0, rect, rect2);
            SurfaceControl.setDisplayLayerStack(iBinder, i);
        } finally {
            SurfaceControl.closeTransaction();
        }
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    protected boolean applyNewVideoConstraints(VideoConstraints videoConstraints) {
        this.videoConstraints = videoConstraints;
        return true;
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public Size getSize() {
        return this.videoSize;
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void init(VideoConstraints videoConstraints) {
        this.videoConstraints = videoConstraints;
        this.displayMonitor.start(this.displayId, new DisplayMonitor.Listener() { // from class: com.genymobile.scrcpy.video.ScreenCapture$$ExternalSyntheticLambda0
            @Override // com.genymobile.scrcpy.display.DisplayMonitor.Listener
            public final void onDisplayPropertiesChanged(DisplayProperties displayProperties) {
                this.f$0.m57lambda$init$0$comgenymobilescrcpyvideoScreenCapture(displayProperties);
            }
        });
    }

    /* JADX INFO: renamed from: lambda$init$0$com-genymobile-scrcpy-video-ScreenCapture, reason: not valid java name */
    /* synthetic */ void m57lambda$init$0$comgenymobilescrcpyvideoScreenCapture(DisplayProperties displayProperties) {
        getCaptureControl().reset(2);
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void prepare() throws ConfigurationException {
        DisplayInfo displayInfo = ServiceManager.getDisplayManager().getDisplayInfo(this.displayId);
        this.displayInfo = displayInfo;
        if (displayInfo == null) {
            Ln.e("Display " + this.displayId + " not found\n" + LogUtils.buildDisplayListMessage());
            throw new ConfigurationException("Unknown display id: " + this.displayId);
        }
        if ((displayInfo.getFlags() & 1) == 0) {
            Ln.w("Display doesn't have FLAG_SUPPORTS_PROTECTED_BUFFERS flag, mirroring can be restricted");
        }
        Size size = this.displayInfo.getSize();
        int rotation = this.displayInfo.getRotation();
        this.displayMonitor.setSessionDisplayProperties(new DisplayProperties(size, rotation));
        if (this.captureOrientationLock == Orientation.Lock.LockedInitial) {
            this.captureOrientationLock = Orientation.Lock.LockedValue;
            this.captureOrientation = Orientation.fromRotation(rotation);
        }
        VideoFilter videoFilter = new VideoFilter(size);
        Rect rect = this.crop;
        if (rect != null) {
            videoFilter.addCrop(rect, rotation % 2 != 0);
        }
        videoFilter.addOrientation(rotation, this.captureOrientationLock != Orientation.Lock.Unlocked, this.captureOrientation);
        videoFilter.addAngle(this.angle);
        this.transform = videoFilter.getInverseTransform();
        this.videoSize = videoFilter.getOutputSize().constrain(this.videoConstraints);
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void release() {
        this.displayMonitor.stopAndRelease();
        IBinder iBinder = this.display;
        if (iBinder != null) {
            SurfaceControl.destroyDisplay(iBinder);
            this.display = null;
        }
        VirtualDisplay virtualDisplay = this.virtualDisplay;
        if (virtualDisplay != null) {
            virtualDisplay.release();
            this.virtualDisplay = null;
        }
    }

    @Override // com.genymobile.scrcpy.video.SurfaceCapture
    public void start(Surface surface) throws IOException {
        Size size;
        PositionMapper positionMapperCreate;
        int displayId;
        IBinder iBinder = this.display;
        if (iBinder != null) {
            SurfaceControl.destroyDisplay(iBinder);
            this.display = null;
        }
        VirtualDisplay virtualDisplay = this.virtualDisplay;
        if (virtualDisplay != null) {
            virtualDisplay.release();
            this.virtualDisplay = null;
        }
        if (this.transform != null) {
            size = this.displayInfo.getSize();
            OpenGLRunner openGLRunner = new OpenGLRunner(new AffineOpenGLFilter(this.transform));
            this.glRunner = openGLRunner;
            surface = openGLRunner.start(size, this.videoSize, surface);
        } else {
            size = this.videoSize;
        }
        Surface surface2 = surface;
        Size size2 = size;
        try {
            this.virtualDisplay = ServiceManager.getDisplayManager().createVirtualDisplay("scrcpy", size2.getWidth(), size2.getHeight(), this.displayId, surface2);
            Ln.d("Display: using DisplayManager API");
        } catch (Exception e) {
            if (Build.BRAND.equalsIgnoreCase("oculus") && Build.MODEL.toLowerCase(Locale.ROOT).startsWith("quest")) {
                try {
                    this.virtualDisplay = (VirtualDisplay) VirtualDisplay.class.getDeclaredConstructors()[0].newInstance(null, null, null, surface2);
                } catch (ReflectiveOperationException e2) {
                    Ln.e("Could not create VirtualDisplay", e2);
                }
            } else {
                try {
                    this.display = createDisplay();
                    setDisplaySurface(this.display, surface2, this.displayInfo.getSize().toRect(), size2.toRect(), this.displayInfo.getLayerStack());
                    Ln.d("Display: using SurfaceControl API");
                } catch (Exception e3) {
                    Ln.e("Could not create display using DisplayManager", e);
                    Ln.e("Could not create display using SurfaceControl", e3);
                    throw new AssertionError("Could not create display");
                }
            }
        }
        if (this.vdListener != null) {
            if (this.virtualDisplay == null || this.displayId == 0) {
                positionMapperCreate = PositionMapper.create(this.videoSize, this.transform, this.displayInfo.getSize());
                displayId = this.displayId;
            } else {
                positionMapperCreate = PositionMapper.create(this.videoSize, this.transform, size2);
                displayId = this.virtualDisplay.getDisplay().getDisplayId();
            }
            this.vdListener.onNewVirtualDisplay(displayId, positionMapperCreate);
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
