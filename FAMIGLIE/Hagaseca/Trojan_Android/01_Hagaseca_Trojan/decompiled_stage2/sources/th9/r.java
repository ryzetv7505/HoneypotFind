package th9;

import java.io.ByteArrayInputStream;
import java.security.MessageDigest;
import java.util.Arrays;
import java.util.zip.GZIPInputStream;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class r {
    public static String a(String str) {
        return b(d(str.getBytes()));
    }

    public static String a(byte[] bArr) {
        return new s(bArr).a();
    }

    /* JADX INFO: renamed from: a, reason: collision with other method in class */
    public static byte[] m4a(byte[] bArr) {
        return m5b(c(bArr));
    }

    private static byte[] a(byte[] bArr, byte[] bArr2) {
        byte[] bArr3 = new byte[bArr2.length];
        for (int i = 0; i < bArr2.length; i++) {
            bArr3[i] = (byte) (bArr2[i] ^ bArr[i % bArr.length]);
        }
        return bArr3;
    }

    public static String b(byte[] bArr) {
        String strA = a(y.L);
        for (byte b : bArr) {
            strA = strA + String.format(a(y.Q), Byte.valueOf(b));
        }
        return strA;
    }

    /* JADX INFO: renamed from: b, reason: collision with other method in class */
    public static byte[] m5b(byte[] bArr) {
        try {
            return x.a((Object) new GZIPInputStream(new ByteArrayInputStream(bArr)), true);
        } catch (Exception e) {
            o.a(e);
            return null;
        }
    }

    public static byte[] c(byte[] bArr) {
        return bArr.length <= 0 ? bArr : a(new byte[]{bArr[0]}, Arrays.copyOfRange(bArr, 1, bArr.length));
    }

    public static byte[] d(byte[] bArr) {
        try {
            return (byte[]) l.a((MessageDigest) l.a(l.a(a(y.M)), a(y.N), new Object[]{a(y.O)}), a(y.P), new Object[]{bArr});
        } catch (Exception e) {
            o.a(e);
            return null;
        }
    }
}
