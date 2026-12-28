package com.genymobile.scrcpy.video;

import android.media.MediaCodecInfo;

/* JADX INFO: loaded from: classes.dex */
public class VideoConstraints {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private final int alignment;
    private final MediaCodecInfo.VideoCapabilities caps;
    private final int maxSize;

    public VideoConstraints(int i, int i2, MediaCodecInfo.VideoCapabilities videoCapabilities) {
        this.maxSize = i;
        this.alignment = i2;
        this.caps = videoCapabilities;
    }

    public int getAlignment() {
        return this.alignment;
    }

    public MediaCodecInfo.VideoCapabilities getEncoderCapabilities() {
        return this.caps;
    }

    public int getMaxSize() {
        return this.maxSize;
    }

    public VideoConstraints withCapabilities(MediaCodecInfo.VideoCapabilities videoCapabilities) {
        return new VideoConstraints(this.maxSize, this.alignment, videoCapabilities);
    }

    public VideoConstraints withMaxSize(int i) {
        return new VideoConstraints(i, this.alignment, this.caps);
    }
}
