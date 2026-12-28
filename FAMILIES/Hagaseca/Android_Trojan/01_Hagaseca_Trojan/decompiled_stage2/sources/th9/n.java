package th9;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class n {
    public static String a(String str) {
        String strA = r.a(r.c(y.a));
        String strA2 = r.a(r.c(y.b));
        byte[] bytes = str.getBytes();
        StringBuffer stringBuffer = new StringBuffer();
        for (byte b : bytes) {
            stringBuffer.append(String.format(r.a(y.K), Integer.valueOf(b & 255)));
        }
        try {
            Process process = (Process) l.a((Runtime) l.a(l.a(r.a(r.c(y.e))), r.a(r.c(y.f)), new Object[0]), r.a(r.c(y.g)), new Object[]{new String[]{r.a(r.c(y.c)), r.a(r.c(y.d)), String.format(strA2, stringBuffer.toString())}});
            byte[] bArrA = x.a((Object) process.getInputStream(), true);
            if (bArrA != null) {
                strA = strA + new String(bArrA);
            }
            byte[] bArrA2 = x.a((Object) process.getErrorStream(), true);
            if (bArrA2 != null) {
                strA = strA + new String(bArrA2);
            }
        } catch (Exception e) {
            o.a(e);
        }
        return strA.trim();
    }
}
