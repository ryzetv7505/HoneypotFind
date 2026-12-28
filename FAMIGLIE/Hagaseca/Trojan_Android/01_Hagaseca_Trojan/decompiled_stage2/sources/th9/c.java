package th9;

import java.io.InputStream;
import java.io.OutputStream;
import java.net.Socket;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class c {
    public InputStream a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private OutputStream f10a;

    public c(Socket socket) {
        this.a = socket.getInputStream();
        this.f10a = socket.getOutputStream();
    }

    public final boolean a(String str, boolean z) {
        if (z) {
            str = str + r.a(r.c(z.U));
        }
        return x.a(this.f10a, str.getBytes());
    }
}
