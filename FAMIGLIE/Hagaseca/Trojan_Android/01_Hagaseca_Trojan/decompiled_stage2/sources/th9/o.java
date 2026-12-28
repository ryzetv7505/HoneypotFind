package th9;

import java.io.OutputStream;
import java.net.Socket;
import java.text.SimpleDateFormat;
import java.util.Date;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class o {
    private static boolean c = false;
    private static OutputStream a = System.out;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    static boolean f14a = false;
    private static boolean d = false;
    static boolean b = false;

    public static String a(Object obj, int i) {
        if (obj == null) {
            return r.a(r.c(y.r));
        }
        String str = (String) l.a(obj, r.a(r.c(y.A)), new Object[0]);
        if (str.length() > i) {
            return str + r.a(r.c(y.H));
        }
        int length = i - str.length();
        for (int i2 = 0; i2 < length; i2++) {
            str = str + r.a(r.c(y.z));
        }
        return str;
    }

    public static void a() {
        d = true;
        f14a = true;
        c = true;
    }

    /* JADX WARN: Failed to analyze thrown exceptions
    java.util.ConcurrentModificationException
    	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1095)
    	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1049)
    	at jadx.core.dex.visitors.MethodThrowsVisitor.processInstructions(MethodThrowsVisitor.java:130)
    	at jadx.core.dex.visitors.MethodThrowsVisitor.visit(MethodThrowsVisitor.java:68)
    	at jadx.core.dex.visitors.MethodThrowsVisitor.checkInsn(MethodThrowsVisitor.java:178)
    	at jadx.core.dex.visitors.MethodThrowsVisitor.processInstructions(MethodThrowsVisitor.java:131)
    	at jadx.core.dex.visitors.MethodThrowsVisitor.visit(MethodThrowsVisitor.java:68)
     */
    public static void a(long j) {
        try {
            l.a(l.a(r.a(r.c(y.w))), r.a(r.c(y.J)), new Object[]{Long.valueOf(j)});
        } catch (Exception e) {
            a((Object) e, false);
        }
    }

    public static void a(Object obj) {
        a(obj, false);
    }

    public static void a(Object obj, boolean z) {
        a(obj, z, p.d);
    }

    /* JADX WARN: Code duplicated, block: B:27:0x0167  */
    public static void a(Object obj, boolean z, String str) {
        String str2;
        StringBuilder sbAppend;
        StringBuilder sbAppend2;
        if (c) {
            if (obj == null) {
                a(p.a(r.a(r.c(y.r))), false);
                return;
            }
            String string = r.a(r.c(y.s)) + ((String) l.a(new SimpleDateFormat(r.a(r.c(y.t))), r.a(r.c(y.u)), new Object[]{new Date()})) + r.a(r.c(y.v));
            if (z) {
                StackTraceElement[] stackTrace = ((Thread) l.a(l.a(r.a(r.c(y.w))), r.a(r.c(y.x)), new Object[0])).getStackTrace();
                int length = stackTrace.length <= 4 ? stackTrace.length - 1 : 4;
                string = string + (stackTrace[length].getClassName() + r.a(r.c(y.y)) + stackTrace[length].getMethodName()) + r.a(r.c(y.z));
            }
            if (obj instanceof String) {
                str2 = (String) l.a(obj, r.a(r.c(y.A)), new Object[0]);
                sbAppend = new StringBuilder().append(string);
                sbAppend2 = sbAppend.append(str2);
                string = sbAppend2.toString();
            } else if (obj instanceof Exception) {
                Exception exc = (Exception) obj;
                if (d) {
                    a(str, false);
                    l.a(exc, r.a(r.c(y.D)), new Object[0]);
                    a(p.d, false);
                } else {
                    String name = ((Class) l.a(exc, r.a(r.c(y.B)), new Object[0])).getName();
                    String strA = r.a(r.c(y.v));
                    str2 = (String) l.a(exc, r.a(r.c(y.C)), new Object[0]);
                    sbAppend = new StringBuilder().append(string).append(name).append(strA);
                    sbAppend2 = sbAppend.append(str2);
                    string = sbAppend2.toString();
                }
            } else {
                if (obj instanceof byte[]) {
                    sbAppend2 = new StringBuilder().append(string).append(new String((byte[]) obj));
                } else {
                    str2 = (String) l.a(obj, r.a(r.c(y.A)), new Object[0]);
                    sbAppend = new StringBuilder().append(string);
                    sbAppend2 = sbAppend.append(str2);
                }
                string = sbAppend2.toString();
            }
            if (!str.equals(p.d)) {
                string = str + string + p.d;
            }
            a(string, false);
        }
    }

    public static void a(String str) {
        throw new Exception(p.a(str));
    }

    private static void a(String str, boolean z) {
        try {
            l.a(a, r.a(r.c(y.F)), new Object[]{((r.a(r.c(y.s)) + str) + r.a(r.c(y.E))).getBytes()});
            l.a(a, r.a(r.c(y.G)), new Object[0]);
        } catch (Exception e) {
            l.a(e, r.a(r.c(y.D)), new Object[0]);
        }
    }

    public static void a(boolean z) {
        d = false;
    }

    public static void b(Object obj) {
        try {
            if (obj instanceof Socket) {
                ((Socket) obj).close();
            }
        } catch (Exception e) {
            a((Object) e, false);
        }
    }

    public static void b(boolean z) {
        b = false;
    }
}
