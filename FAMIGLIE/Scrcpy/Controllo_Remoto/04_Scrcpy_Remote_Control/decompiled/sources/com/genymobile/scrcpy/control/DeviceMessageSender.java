package com.genymobile.scrcpy.control;

import com.genymobile.scrcpy.util.Ln;
import java.io.IOException;
import java.util.concurrent.ArrayBlockingQueue;
import java.util.concurrent.BlockingQueue;

/* JADX INFO: loaded from: classes.dex */
public final class DeviceMessageSender {
    private final ControlChannel controlChannel;
    private final BlockingQueue<DeviceMessage> queue = new ArrayBlockingQueue(16);
    private Thread thread;

    public DeviceMessageSender(ControlChannel controlChannel) {
        this.controlChannel = controlChannel;
    }

    private void loop() throws InterruptedException, IOException {
        while (!Thread.currentThread().isInterrupted()) {
            this.controlChannel.send(this.queue.take());
        }
    }

    public void join() throws InterruptedException {
        Thread thread = this.thread;
        if (thread != null) {
            thread.join();
        }
    }

    /* JADX INFO: renamed from: lambda$start$0$com-genymobile-scrcpy-control-DeviceMessageSender, reason: not valid java name */
    /* synthetic */ void m27lambda$start$0$comgenymobilescrcpycontrolDeviceMessageSender() {
        try {
            loop();
        } catch (IOException | InterruptedException unused) {
        } finally {
            Ln.d("Device message sender stopped");
        }
    }

    public void send(DeviceMessage deviceMessage) {
        if (this.queue.offer(deviceMessage)) {
            return;
        }
        Ln.w("Device message dropped: " + deviceMessage.getType());
    }

    public void start() {
        Thread thread = new Thread(new Runnable() { // from class: com.genymobile.scrcpy.control.DeviceMessageSender$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m27lambda$start$0$comgenymobilescrcpycontrolDeviceMessageSender();
            }
        }, "control-send");
        this.thread = thread;
        thread.start();
    }

    public void stop() {
        Thread thread = this.thread;
        if (thread != null) {
            thread.interrupt();
        }
    }
}
