package th9;

import java.io.InputStream;
import java.io.OutputStream;
import java.nio.ByteBuffer;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class t {
    private int a = 150;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private InputStream f15a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private OutputStream f16a;

    public t(InputStream inputStream, OutputStream outputStream) {
        this.f15a = inputStream;
        this.f16a = outputStream;
    }

    public final byte[] a() {
        byte[] bArrA = x.a(this.f15a, 4);
        if (bArrA == null) {
            return null;
        }
        int i = ByteBuffer.wrap(bArrA).getInt();
        byte[] bArrC = r.c(x.a(this.f15a, i < -1 ? ~i : i));
        return i < -1 ? r.m5b(bArrC) : bArrC;
    }
}
