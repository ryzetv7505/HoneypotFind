package com.genymobile.scrcpy.video;

import android.media.MediaCodec;

/* JADX INFO: loaded from: classes.dex */
public class CaptureControl {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final int RESET_REASON_CLIENT_RESET = 4;
    public static final int RESET_REASON_CLIENT_RESIZED = 8;
    public static final int RESET_REASON_DISPLAY_PROPERTIES_CHANGED = 2;
    public static final int RESET_REASON_TERMINATED = 1;
    private int reset = 0;
    private MediaCodec runningMediaCodec;

    public synchronized int consumeReset() {
        int i;
        i = this.reset;
        this.reset = 0;
        return i;
    }

    public synchronized boolean isResetRequested() {
        return this.reset != 0;
    }

    public synchronized void reset(int i) {
        this.reset = i | this.reset;
        MediaCodec mediaCodec = this.runningMediaCodec;
        if (mediaCodec != null) {
            try {
                mediaCodec.signalEndOfInputStream();
            } catch (IllegalStateException unused) {
            }
        }
    }

    public synchronized void setRunningMediaCodec(MediaCodec mediaCodec) {
        this.runningMediaCodec = mediaCodec;
    }
}
