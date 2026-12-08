package th9;

import java.io.InputStream;
import java.io.OutputStream;
import javax.crypto.Cipher;
import javax.crypto.CipherInputStream;
import javax.crypto.CipherOutputStream;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class k {
    private static Object a(Object obj, byte[] bArr) {
        CipherInputStream cipherInputStream = null;
        try {
            SecretKeySpec secretKeySpec = new SecretKeySpec(bArr, r.a(r.c(y.bB)));
            Cipher cipher = (Cipher) l.a(l.a(r.a(r.c(y.bH))), r.a(r.c(y.bA)), new Object[]{r.a(r.c(y.bI))});
            if (!(obj instanceof InputStream)) {
                if (obj instanceof OutputStream) {
                    l.a(cipher, r.a(r.c(y.bE)), new Object[]{1, secretKeySpec, new IvParameterSpec(bArr)});
                    return new CipherOutputStream((OutputStream) obj, cipher);
                }
                o.a(r.a(r.c(y.bJ)));
                return null;
            }
            CipherInputStream cipherInputStream2 = new CipherInputStream((InputStream) obj, cipher);
            try {
                l.a(cipher, r.a(r.c(y.bE)), new Object[]{2, secretKeySpec, new IvParameterSpec(bArr)});
                return cipherInputStream2;
            } catch (Exception e) {
                e = e;
                cipherInputStream = cipherInputStream2;
                q.b(e);
                return cipherInputStream;
            }
        } catch (Exception e2) {
            e = e2;
        }
    }

    public static t a(InputStream inputStream, OutputStream outputStream, boolean z) {
        q.a(r.a(r.c(y.bw)));
        byte[] bArrA = x.a(inputStream, 16);
        InputStream inputStream2 = (InputStream) a(inputStream, bArrA);
        OutputStream outputStream2 = (OutputStream) a(outputStream, bArrA);
        q.a(r.a(r.c(y.by)));
        return new t(inputStream2, outputStream2);
    }
}
