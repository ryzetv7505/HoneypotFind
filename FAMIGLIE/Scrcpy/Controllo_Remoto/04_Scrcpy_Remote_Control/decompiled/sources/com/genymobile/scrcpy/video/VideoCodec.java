package com.genymobile.scrcpy.video;

import com.genymobile.scrcpy.model.Codec;

/* JADX INFO: loaded from: classes.dex */
public enum VideoCodec implements Codec {
    H264(1748121140, "h264", "video/avc"),
    H265(1748121141, "h265", "video/hevc"),
    AV1(6387249, "av1", "video/av01"),
    VP8(7761976, "vp8", "video/x-vnd.on2.vp8"),
    VP9(7761977, "vp9", "video/x-vnd.on2.vp9");

    private final int id;
    private final String mimeType;
    private final String name;

    VideoCodec(int i, String str, String str2) {
        this.id = i;
        this.name = str;
        this.mimeType = str2;
    }

    public static VideoCodec findByName(String str) {
        for (VideoCodec videoCodec : values()) {
            if (videoCodec.name.equals(str)) {
                return videoCodec;
            }
        }
        return null;
    }

    @Override // com.genymobile.scrcpy.model.Codec
    public int getId() {
        return this.id;
    }

    @Override // com.genymobile.scrcpy.model.Codec
    public String getMimeType() {
        return this.mimeType;
    }

    @Override // com.genymobile.scrcpy.model.Codec
    public String getName() {
        return this.name;
    }

    @Override // com.genymobile.scrcpy.model.Codec
    public Codec.Type getType() {
        return Codec.Type.VIDEO;
    }
}
