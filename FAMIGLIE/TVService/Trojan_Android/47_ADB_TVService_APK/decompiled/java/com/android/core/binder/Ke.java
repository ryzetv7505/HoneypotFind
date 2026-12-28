package com.android.core.binder;

import a.f;
import android.content.Context;
import e.a;
import java.io.File;

/* JADX INFO: loaded from: classes.dex */
public final class Ke {
    public static final Ke INSTANCE = new Ke();
    private static final int[] LIB_D = {76, 70, 76, 93, 86, 81, 91, 90, 77};
    private static final int LIB_K = 63;
    private static volatile boolean loaded;

    private Ke() {
    }

    public static final native int control(int i);

    public static final native int init(byte[] bArr);

    public static final native int run();

    public final int controlIfLoaded(int i) {
        if (loaded) {
            return control(i);
        }
        return -2;
    }

    public final boolean loadNative(Context context) {
        a.b(context, "context");
        boolean z = true;
        if (loaded) {
            return true;
        }
        synchronized (this) {
            if (loaded) {
                return true;
            }
            try {
                File file = new File(context.getFilesDir(), "current.so");
                if (file.exists()) {
                    System.load(file.getAbsolutePath());
                } else {
                    System.loadLibrary(f.c(LIB_D, LIB_K));
                }
                loaded = true;
            } catch (Throwable unused) {
                z = false;
            }
            return z;
        }
    }
}
