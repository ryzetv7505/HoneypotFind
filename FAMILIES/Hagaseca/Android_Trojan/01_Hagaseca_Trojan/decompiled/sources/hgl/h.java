package hgl;

import java.io.ByteArrayOutputStream;
import java.io.InputStream;
import java.io.OutputStream;

/* JADX INFO: loaded from: classes.dex */
public final class h {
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

    public static byte[] a(Object obj) {
        InputStream inputStream = (InputStream) obj;
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        byte[] bArr = new byte[8192];
        int i = 0;
        while (true) {
            try {
                i = inputStream.read(bArr);
                if (i == -1) {
                    throw new Exception(e.a(f.a(f.b(j.a))));
                }
                c.a(byteArrayOutputStream, f.a(f.b(j.b)), new Object[]{bArr, 0, Integer.valueOf(i)});
                inputStream.available();
            } catch (Exception unused) {
                if (((Integer) c.a(byteArrayOutputStream, f.a(f.b(j.c)), new Object[0])).intValue() > 0 || i != -1) {
                    return (byte[]) c.a(byteArrayOutputStream, f.a(f.b(j.d)), new Object[0]);
                }
                return null;
            }
        }
    }
}
