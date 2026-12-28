package com.genymobile.scrcpy.util;

import kotlin.UByte;
import kotlin.UShort;

/* JADX INFO: loaded from: classes.dex */
public final class Binary {
    private Binary() {
    }

    public static float i16FixedPointToFloat(short s) {
        if (s == Short.MAX_VALUE) {
            return 1.0f;
        }
        return s / 32768.0f;
    }

    public static int toUnsigned(byte b) {
        return b & UByte.MAX_VALUE;
    }

    public static int toUnsigned(short s) {
        return s & UShort.MAX_VALUE;
    }

    public static float u16FixedPointToFloat(short s) {
        int unsigned = toUnsigned(s);
        if (unsigned == 65535) {
            return 1.0f;
        }
        return unsigned / 65536.0f;
    }
}
