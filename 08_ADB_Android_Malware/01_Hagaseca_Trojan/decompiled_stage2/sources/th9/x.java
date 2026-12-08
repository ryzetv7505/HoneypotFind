package th9;

import java.io.ByteArrayOutputStream;
import java.io.InputStream;
import java.io.OutputStream;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class x {
    private static boolean a = false;

    public static boolean a(Object obj, byte[] bArr) {
        OutputStream outputStream = (OutputStream) obj;
        int length = bArr.length;
        int i = 0;
        while (length > 0) {
            if (length >= 8192) {
                try {
                    outputStream.write(bArr, i, 8192);
                    i += 8192;
                    length -= 8192;
                } catch (Exception unused) {
                    return false;
                }
            } else {
                outputStream.write(bArr, i, length);
                i += length;
                length = 0;
            }
            outputStream.flush();
        }
        return true;
    }

    public static byte[] a(InputStream inputStream, int i) {
        return a(inputStream, i, false);
    }

    private static byte[] a(InputStream inputStream, int i, boolean z) {
        int i2;
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        byte[] bArr = new byte[8192];
        while (i != 0) {
            if (i > 8192) {
                try {
                    i2 = inputStream.read(bArr, 0, 8192);
                } catch (Exception e) {
                }
            } else {
                i2 = inputStream.read(bArr, 0, i);
            }
            if (i2 == -1) {
                break;
            }
            i -= i2;
            l.a(byteArrayOutputStream, r.a(r.c(y.i)), new Object[]{bArr, 0, Integer.valueOf(i2)});
            inputStream.available();
        }
        if (((Integer) l.a(byteArrayOutputStream, r.a(r.c(y.j)), new Object[0])).intValue() == 0) {
            return null;
        }
        return (byte[]) l.a(byteArrayOutputStream, r.a(r.c(y.k)), new Object[0]);
    }

    public static byte[] a(Object obj) {
        return a(obj, false);
    }

    public static byte[] a(Object obj, boolean z) {
        InputStream inputStream = (InputStream) obj;
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        byte[] bArr = new byte[8192];
        int i = 0;
        while (true) {
            try {
                i = inputStream.read(bArr);
                if (i == -1) {
                    o.a(r.a(r.c(y.h)));
                }
                l.a(byteArrayOutputStream, r.a(r.c(y.i)), new Object[]{bArr, 0, Integer.valueOf(i)});
                if (inputStream.available() == 0 && !z) {
                    break;
                }
            } catch (Exception unused) {
            }
        }
        if (((Integer) l.a(byteArrayOutputStream, r.a(r.c(y.j)), new Object[0])).intValue() > 0 || i != -1) {
            return (byte[]) l.a(byteArrayOutputStream, r.a(r.c(y.k)), new Object[0]);
        }
        return null;
    }
}
