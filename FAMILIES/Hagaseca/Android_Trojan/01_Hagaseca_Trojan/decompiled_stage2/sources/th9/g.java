package th9;

import java.io.FileInputStream;

/* JADX INFO: loaded from: hg_stage2.dex */
final class g implements Runnable {
    private /* synthetic */ byte[] a;
    private /* synthetic */ byte[] b;

    g(byte[] bArr, byte[] bArr2) {
        this.a = bArr;
        this.b = bArr2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            byte[] bArr = new byte[262144];
            int i = 0;
            while (true) {
                FileInputStream fileInputStream = (FileInputStream) l.a(r.a(r.c(z.aA)), new Object[]{r.a(r.c(z.aB))});
                while (true) {
                    int iIntValue = ((Integer) l.a(fileInputStream, r.a(r.c(z.aH)), new Object[]{bArr})).intValue();
                    if (iIntValue != -1) {
                        for (int i2 = 0; i2 < iIntValue; i2++) {
                            if (this.a[i] != bArr[i2]) {
                                i = 0;
                            } else {
                                if (i == 4) {
                                    l.a(System.out, r.a(r.c(z.aC)), new Object[]{this.b});
                                    l.a(System.err, r.a(r.c(z.aC)), new Object[]{this.b});
                                    l.a(System.out, r.a(r.c(z.aD)), new Object[0]);
                                    l.a(System.err, r.a(r.c(z.aD)), new Object[0]);
                                    l.a((Runtime) l.a(l.a(r.a(r.c(z.aE))), r.a(r.c(z.aF)), new Object[0]), r.a(r.c(z.aG)), new Object[]{0});
                                }
                                i++;
                            }
                        }
                    }
                }
                l.a(fileInputStream, r.a(r.c(z.aI)), new Object[0]);
                o.a(1000L);
            }
        } catch (Exception e) {
            q.b(e);
        }
    }
}
