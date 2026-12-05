package com.genymobile.scrcpy.control;

import android.net.LocalSocket;
import java.io.IOException;

/* JADX INFO: loaded from: classes.dex */
public final class ControlChannel {
    private final ControlMessageReader reader;
    private final DeviceMessageWriter writer;

    public ControlChannel(LocalSocket localSocket) throws IOException {
        this.reader = new ControlMessageReader(localSocket.getInputStream());
        this.writer = new DeviceMessageWriter(localSocket.getOutputStream());
    }

    public ControlMessage recv() throws IOException {
        return this.reader.read();
    }

    public void send(DeviceMessage deviceMessage) throws IOException {
        this.writer.write(deviceMessage);
    }
}
