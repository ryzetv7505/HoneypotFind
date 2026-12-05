package com.genymobile.scrcpy.video;

import android.view.Surface;
import com.genymobile.scrcpy.model.ConfigurationException;
import com.genymobile.scrcpy.model.Size;
import java.io.IOException;

/* JADX INFO: loaded from: classes.dex */
public abstract class SurfaceCapture {
    private CaptureControl captureControl;

    protected abstract boolean applyNewVideoConstraints(VideoConstraints videoConstraints);

    public CaptureControl getCaptureControl() {
        return this.captureControl;
    }

    public abstract Size getSize();

    public final void init(CaptureControl captureControl, VideoConstraints videoConstraints) throws IOException, ConfigurationException {
        this.captureControl = captureControl;
        init(videoConstraints);
    }

    protected abstract void init(VideoConstraints videoConstraints) throws IOException, ConfigurationException;

    public boolean isClosed() {
        return false;
    }

    public void prepare() throws IOException, ConfigurationException {
    }

    public abstract void release();

    public abstract void start(Surface surface) throws IOException;

    public void stop() {
    }
}
