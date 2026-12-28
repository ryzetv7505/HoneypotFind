package th9;

import java.io.InputStream;
import java.io.OutputStream;
import java.net.Socket;
import java.util.HashMap;
import java.util.Map;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class u {

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    public InputStream f17a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    public OutputStream f18a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    public Socket f19a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    HashMap f20a = new HashMap();
    public int a = 0;

    public u() {
        if (v.a.size() > 0) {
            this.f20a.putAll(v.a);
        }
    }

    public final String a() {
        String strA = r.a(r.c(y.aO));
        for (Map.Entry entry : this.f20a.entrySet()) {
            String str = (String) entry.getKey();
            String str2 = (String) entry.getValue();
            if (!str.startsWith(r.a(r.c(y.aP)))) {
                strA = strA + String.format(r.a(r.c(y.aQ)), str, str2);
            }
        }
        return strA;
    }

    public final String a(String str) {
        return (String) this.f20a.get(str);
    }

    public final void a(String str, String str2) {
        this.f20a.put(str, str2);
    }
}
