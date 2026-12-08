package th9;

import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.util.HashMap;
import java.util.jar.JarEntry;
import java.util.jar.JarInputStream;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class m extends ClassLoader {
    private HashMap a;

    public m(ByteArrayInputStream byteArrayInputStream, ClassLoader classLoader) {
        super(classLoader);
        this.a = new HashMap();
        try {
            JarInputStream jarInputStream = new JarInputStream(byteArrayInputStream);
            while (true) {
                JarEntry jarEntry = (JarEntry) l.a(jarInputStream, r.a(y.bu), new Object[0]);
                if (jarEntry == null) {
                    l.a(jarInputStream, r.a(y.bv), new Object[0]);
                    return;
                }
                String str = (String) l.a(jarEntry, r.a(y.bp), new Object[0]);
                if (str.endsWith(r.a(y.bq))) {
                    String strSubstring = str.replace('/', '.').substring(0, str.lastIndexOf(r.a(y.bq)));
                    byte[] bArr = new byte[30720];
                    ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                    while (true) {
                        int iIntValue = ((Integer) l.a(jarInputStream, r.a(y.bs), new Object[]{bArr})).intValue();
                        if (iIntValue == -1) {
                            break;
                        } else {
                            l.a(byteArrayOutputStream, r.a(y.br), new Object[]{bArr, 0, Integer.valueOf(iIntValue)});
                        }
                    }
                    this.a.put(strSubstring, (byte[]) l.a(byteArrayOutputStream, r.a(y.bt), new Object[0]));
                }
            }
        } catch (Exception e) {
            l.a(e, r.a(y.aR), new Object[0]);
        }
    }

    @Override // java.lang.ClassLoader
    protected final Class findClass(String str) {
        byte[] bArr = (byte[]) this.a.get(str);
        return bArr == null ? super.findClass(str) : defineClass(str, bArr, 0, bArr.length);
    }
}
