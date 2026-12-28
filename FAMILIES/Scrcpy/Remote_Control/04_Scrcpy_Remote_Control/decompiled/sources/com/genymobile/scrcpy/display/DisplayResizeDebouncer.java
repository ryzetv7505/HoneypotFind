package com.genymobile.scrcpy.display;

import android.os.SystemClock;
import com.genymobile.scrcpy.model.Size;
import com.genymobile.scrcpy.util.Ln;

/* JADX INFO: loaded from: classes.dex */
public final class DisplayResizeDebouncer {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private static final long DEBOUNCE_DELAY_MS = 300;
    private final Callback callback;
    private long deadline;
    private Size request;
    private Thread thread;

    public interface Callback {
        void trigger(Size size);
    }

    public DisplayResizeDebouncer(Callback callback) {
        this.callback = callback;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void debounce() {
        Size size;
        while (true) {
            try {
                synchronized (this) {
                    while (true) {
                        long jUptimeMillis = SystemClock.uptimeMillis();
                        size = this.request;
                        if (size != null && jUptimeMillis >= this.deadline) {
                            break;
                        } else if (size == null) {
                            wait();
                        } else {
                            wait(this.deadline - jUptimeMillis);
                        }
                    }
                    this.request = null;
                }
                this.callback.trigger(size);
            } catch (InterruptedException unused) {
                Ln.d("Debouncer thread stopped");
                return;
            } catch (Throwable th) {
                Ln.d("Debouncer thread stopped");
                throw th;
            }
        }
    }

    public synchronized void cancelResize() {
        this.request = null;
        this.deadline = 0L;
        notify();
    }

    public synchronized void requestResize(Size size) {
        if (this.request == null) {
            this.deadline = SystemClock.uptimeMillis() + DEBOUNCE_DELAY_MS;
        }
        this.request = size;
        notify();
    }

    public void start() {
        Thread thread = new Thread(new Runnable() { // from class: com.genymobile.scrcpy.display.DisplayResizeDebouncer$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.debounce();
            }
        });
        this.thread = thread;
        thread.setName("debouncer");
        this.thread.setDaemon(true);
        this.thread.start();
    }

    public void stop() {
        Thread thread = this.thread;
        if (thread != null) {
            thread.interrupt();
            this.thread = null;
        }
    }
}
