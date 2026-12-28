package com.genymobile.scrcpy.display;

import android.content.res.Configuration;
import android.os.Build;
import android.os.Handler;
import android.os.HandlerThread;
import android.view.IDisplayWindowListener;
import com.genymobile.scrcpy.util.Ln;
import com.genymobile.scrcpy.wrappers.DisplayManager;
import com.genymobile.scrcpy.wrappers.DisplayWindowListener;
import com.genymobile.scrcpy.wrappers.ServiceManager;

/* JADX INFO: loaded from: classes.dex */
public class DisplayMonitor {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private static final boolean USE_DEFAULT_METHOD;
    private int displayId = -1;
    private DisplayManager.DisplayListenerHandle displayListenerHandle;
    private IDisplayWindowListener displayWindowListener;
    private HandlerThread handlerThread;
    private Listener listener;
    private DisplayProperties props;

    public interface Listener {
        void onDisplayPropertiesChanged(DisplayProperties displayProperties);
    }

    static {
        USE_DEFAULT_METHOD = Build.VERSION.SDK_INT < 34;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void checkDisplayPropertiesChanged() {
        DisplayInfo displayInfo = ServiceManager.getDisplayManager().getDisplayInfo(this.displayId);
        if (displayInfo == null) {
            Ln.w("DisplayInfo for " + this.displayId + " cannot be retrieved");
            DisplayProperties andSetDisplayProperties = getAndSetDisplayProperties(null);
            if (Ln.isEnabled(Ln.Level.VERBOSE)) {
                Ln.v("DisplayMonitor: " + andSetDisplayProperties + " -> (unknown)");
            }
            this.listener.onDisplayPropertiesChanged(null);
            return;
        }
        DisplayProperties displayProperties = new DisplayProperties(displayInfo.getSize(), displayInfo.getRotation());
        DisplayProperties andSetDisplayProperties2 = getAndSetDisplayProperties(displayProperties);
        if (displayProperties.equals(andSetDisplayProperties2)) {
            if (Ln.isEnabled(Ln.Level.VERBOSE)) {
                Ln.v("DisplayMonitor: " + displayProperties + " (unchanged)");
                return;
            }
            return;
        }
        if (Ln.isEnabled(Ln.Level.VERBOSE)) {
            Ln.v("DisplayMonitor: " + andSetDisplayProperties2 + " -> " + displayProperties);
        }
        this.listener.onDisplayPropertiesChanged(displayProperties);
    }

    private synchronized DisplayProperties getAndSetDisplayProperties(DisplayProperties displayProperties) {
        DisplayProperties displayProperties2;
        displayProperties2 = this.props;
        this.props = displayProperties;
        return displayProperties2;
    }

    /* JADX INFO: renamed from: lambda$start$0$com-genymobile-scrcpy-display-DisplayMonitor, reason: not valid java name */
    /* synthetic */ void m30lambda$start$0$comgenymobilescrcpydisplayDisplayMonitor(int i, int i2) {
        if (Ln.isEnabled(Ln.Level.VERBOSE)) {
            Ln.v("DisplayMonitor: onDisplayChanged(" + i2 + ")");
        }
        if (i2 == i) {
            try {
                checkDisplayPropertiesChanged();
            } catch (Throwable th) {
                Ln.e("DisplayMonitor error", th);
                throw th;
            }
        }
    }

    public synchronized void setSessionDisplayProperties(DisplayProperties displayProperties) {
        this.props = displayProperties;
    }

    public void start(final int i, Listener listener) {
        this.listener = listener;
        this.displayId = i;
        if (!USE_DEFAULT_METHOD) {
            this.displayWindowListener = new DisplayWindowListener() { // from class: com.genymobile.scrcpy.display.DisplayMonitor.1
                @Override // com.genymobile.scrcpy.wrappers.DisplayWindowListener, android.view.IDisplayWindowListener
                public void onDisplayConfigurationChanged(int i2, Configuration configuration) {
                    if (Ln.isEnabled(Ln.Level.VERBOSE)) {
                        Ln.v("DisplayMonitor: onDisplayConfigurationChanged(" + i2 + ")");
                    }
                    if (i2 == i) {
                        try {
                            DisplayMonitor.this.checkDisplayPropertiesChanged();
                        } catch (Throwable th) {
                            Ln.e("DisplayMonitor error", th);
                            throw th;
                        }
                    }
                }
            };
            ServiceManager.getWindowManager().registerDisplayWindowListener(this.displayWindowListener);
            return;
        }
        HandlerThread handlerThread = new HandlerThread("DisplayListener");
        this.handlerThread = handlerThread;
        handlerThread.start();
        this.displayListenerHandle = ServiceManager.getDisplayManager().registerDisplayListener(new DisplayManager.DisplayListener() { // from class: com.genymobile.scrcpy.display.DisplayMonitor$$ExternalSyntheticLambda0
            @Override // com.genymobile.scrcpy.wrappers.DisplayManager.DisplayListener
            public final void onDisplayChanged(int i2) {
                this.f$0.m30lambda$start$0$comgenymobilescrcpydisplayDisplayMonitor(i, i2);
            }
        }, new Handler(this.handlerThread.getLooper()));
    }

    public void stopAndRelease() {
        if (!USE_DEFAULT_METHOD) {
            if (this.displayWindowListener != null) {
                ServiceManager.getWindowManager().unregisterDisplayWindowListener(this.displayWindowListener);
                return;
            }
            return;
        }
        if (this.displayListenerHandle != null) {
            ServiceManager.getDisplayManager().unregisterDisplayListener(this.displayListenerHandle);
            this.displayListenerHandle = null;
        }
        HandlerThread handlerThread = this.handlerThread;
        if (handlerThread != null) {
            handlerThread.quitSafely();
        }
    }
}
