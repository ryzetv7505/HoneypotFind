package com.genymobile.scrcpy.audio;

import com.genymobile.scrcpy.model.Codec;

/* JADX INFO: loaded from: classes.dex */
public enum AudioCodec implements Codec {
    OPUS(1869641075, "opus", "audio/opus"),
    AAC(6381923, "aac", "audio/mp4a-latm"),
    FLAC(1718378851, "flac", "audio/flac"),
    RAW(7496055, "raw", "audio/raw");

    private final int id;
    private final String mimeType;
    private final String name;

    AudioCodec(int i, String str, String str2) {
        this.id = i;
        this.name = str;
        this.mimeType = str2;
    }

    public static AudioCodec findByName(String str) {
        for (AudioCodec audioCodec : values()) {
            if (audioCodec.name.equals(str)) {
                return audioCodec;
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
        return Codec.Type.AUDIO;
    }
}
