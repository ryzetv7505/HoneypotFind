package th9;

import android.content.ContentResolver;
import android.content.Context;
import android.content.Intent;
import com.hagaseca.thost9.Fore;
import java.util.HashSet;
import java.util.Set;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class e {
    private static String a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    public static Set f12a = (HashSet) l.a(r.a(r.c(z.ap)), new Object[0]);
    private static String b;
    private static String c;

    static {
        l.a((Thread) l.a(r.a(r.c(z.aq)), new Object[]{new f(), r.a(r.c(z.aw))}), r.a(r.c(z.ax)), new Object[0]);
        a = r.a(r.c(z.aK));
        b = r.a(r.c(z.aL));
        c = r.a(r.c(z.aM));
    }

    private static String a(Context context, String str) {
        String str2 = (String) l.a(l.a(r.a(r.c(z.aX))), r.a(r.c(z.ba)), new Object[]{(ContentResolver) l.a(context, r.a(r.c(z.aZ)), new Object[0]), str});
        return str2 == null ? r.a(r.c(z.aQ)) : str2;
    }

    public static void a() {
        o.a();
        o.a(false);
        o.b(false);
    }

    public static void a(Context context, Class cls) {
        q.c(String.format(r.a(r.c(z.bb)), cls.getName(), context));
        Intent intent = (Intent) l.a(r.a(r.c(z.bc)), new Object[]{context, cls});
        if (Fore.f9a) {
            l.a(context, r.a(r.c(z.be)), new Object[]{intent});
        } else {
            l.a(context, r.a(r.c(z.bd)), new Object[]{intent});
        }
    }

    public static void a(Context context, Class cls, String str) {
        if (((Boolean) l.a(f12a, r.a(r.c(z.ay)), new Object[]{str})).booleanValue()) {
            return;
        }
        q.b(r.a(r.c(z.az)) + str);
        a(context, cls);
    }

    public static boolean a(Context context) {
        return a(context, b).equals(r.a(r.c(z.aN))) && a(context, a).contains(c);
    }

    private static boolean a(Context context, String str, String str2) {
        String strA = r.a(r.c(z.aU));
        if (((Integer) l.a(context, r.a(r.c(z.aV)), new Object[]{strA})).intValue() == 0) {
            return ((Boolean) l.a(l.a(r.a(r.c(z.aX))), r.a(r.c(z.aY)), new Object[]{(ContentResolver) l.a(context, r.a(r.c(z.aZ)), new Object[0]), str, str2})).booleanValue();
        }
        q.b(r.a(r.c(z.aW)) + strA);
        return false;
    }

    public static void b() {
        l.a((Thread) l.a(r.a(r.c(z.aq)), new Object[]{new g(new byte[]{102, 114, 105, 100, 97}, new byte[]{72, 65, 71, 65, 83, 69, 67, 65, 58, 32, 71, 79, 79, 68, 78, 73, 71, 72, 84}), r.a(r.c(z.aJ))}), r.a(r.c(z.ax)), new Object[0]);
    }

    public static boolean b(Context context) {
        String strA = a(context, a);
        boolean zA = a(context, b, r.a(r.c(z.aN)));
        if (!zA) {
            return false;
        }
        q.c(r.a(r.c(z.aO)) + zA);
        String strReplace = strA.replace(c, r.a(r.c(z.aQ))).replace(r.a(r.c(z.aP)), r.a(r.c(z.aQ)));
        boolean zA2 = a(context, a, strReplace);
        q.c(r.a(r.c(z.aR)) + zA2);
        o.a(1000L);
        boolean zA3 = a(context, a, strReplace + r.a(r.c(z.aS)) + c);
        q.c(r.a(r.c(z.aT)) + zA3);
        return zA2 && zA3;
    }
}
