package hgl;

import java.io.ByteArrayInputStream;
import java.util.Arrays;
import java.util.zip.GZIPInputStream;

/* JADX INFO: loaded from: classes.dex */
public final class f {
    public static String a(byte[] bArr) {
        return new g(bArr).a();
    }

    /* JADX INFO: renamed from: a, reason: collision with other method in class */
    public static byte[] m0a(byte[] bArr) {
        try {
            return h.a(new GZIPInputStream(new ByteArrayInputStream(bArr)));
        } catch (Exception unused) {
            return null;
        }
    }

    private static byte[] a(byte[] bArr, byte[] bArr2) {
        byte[] bArr3 = new byte[bArr2.length];
        for (int i = 0; i < bArr2.length; i++) {
            bArr3[i] = (byte) (bArr2[i] ^ bArr[i % bArr.length]);
        }
        return bArr3;
    }

    public static byte[] b(byte[] bArr) {
        return bArr.length <= 0 ? bArr : a(new byte[]{bArr[0]}, Arrays.copyOfRange(bArr, 1, bArr.length));
    }
}
