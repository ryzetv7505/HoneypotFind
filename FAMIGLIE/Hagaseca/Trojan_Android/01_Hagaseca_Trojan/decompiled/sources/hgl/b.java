package hgl;

/* JADX INFO: loaded from: classes.dex */
final class b {
    private static final Class a = c.a(f.a(f.b(i.a)));

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private static Object f0a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private static byte[] f1a;
    private static Object b;

    public static void a() {
        Object objA;
        f0a = a.a;
        b = c.a(f0a, f.a(f.b(i.f)), new Object[0]) + f.a(f.b(i.g));
        try {
            if (((Boolean) c.a(c.a(f.a(f.b(i.r)), b), f.a(f.b(i.E)), new Object[0])).booleanValue() && (objA = c.a(f.a(f.b(i.F)), b)) != null) {
                f1a = h.a(objA);
            }
        } catch (Exception e) {
            c.a(e, f.a(f.b(i.l)), new Object[0]);
        }
        if (f1a != null) {
            b();
            return;
        }
        f1a = h.a(c.a(c.a(f0a, f.a(f.b(i.c)), new Object[0]), f.a(f.b(i.d)), f.a(f.b(i.e))));
        h.a(c.a(f.a(f.b(i.b)), b), f1a);
        b();
    }

    private static void b() {
        Object objA;
        Object objA2 = c.a(f0a, f.a(f.b(i.h)), new Object[0]);
        Object objA3 = c.a(objA2, c.a(f.a(f.b(i.i))), f.a(f.b(i.j)));
        Object objA4 = c.a(objA3, (Class) null, f.a(f.b(i.k)));
        byte[] bArrM0a = f.m0a(f.b(f1a));
        try {
            if (((Integer) c.a(objA2, c.a(f.a(f.b(i.m))), f.a(f.b(i.n)))).intValue() >= 26) {
                Class clsA = c.a(f.a(f.b(i.v)));
                Class cls = a;
                Object objA5 = c.a(cls, f.a(f.b(i.w)), new Object[]{clsA, 1});
                c.a(cls, f.a(f.b(i.y)), new Object[]{objA5, 0, c.a(clsA, f.a(f.b(i.x)), bArrM0a)});
                objA = c.a(objA3, f.a(f.b(i.z)), new Object[]{objA5, c.a(f.a(f.b(i.s)), null)});
            } else {
                Object objA6 = c.a(f0a, f.a(f.b(i.o)), (Object) null);
                c.a(objA6, f.a(f.b(i.p)), (Object) null);
                Object objA7 = c.a(f.a(f.b(i.r)), c.a(objA6, f.a(f.b(i.q)), (Object) null) + f.a(f.b(i.g)));
                h.a(c.a(f.a(f.b(i.b)), objA7), bArrM0a);
                Object objA8 = c.a(f.a(f.b(i.s)), null);
                c.a(objA8, f.a(f.b(i.t)), objA7);
                objA = c.a(objA3, f.a(f.b(i.u)), new Object[]{objA8, objA6, c.a(f.a(f.b(i.s)), null)});
            }
            int iIntValue = ((Integer) c.a(c.a(f.a(f.b(i.a))), f.a(f.b(i.A)), new Object[]{objA4})).intValue();
            int iIntValue2 = ((Integer) c.a(c.a(f.a(f.b(i.a))), f.a(f.b(i.A)), new Object[]{objA})).intValue();
            Object objA9 = c.a(a, f.a(f.b(i.w)), new Object[]{((Class) c.a(objA4, f.a(f.b(i.B)), new Object[0])).getComponentType(), Integer.valueOf(iIntValue + iIntValue2)});
            c.a(c.a(f.a(f.b(i.C))), f.a(f.b(i.D)), new Object[]{objA4, 0, objA9, 0, Integer.valueOf(iIntValue)});
            c.a(c.a(f.a(f.b(i.C))), f.a(f.b(i.D)), new Object[]{objA, 0, objA9, Integer.valueOf(iIntValue), Integer.valueOf(iIntValue2)});
            c.a(objA3, null, f.a(f.b(i.k)), objA9);
        } catch (Exception e) {
            c.a(e, f.a(f.b(i.l)), new Object[0]);
        }
    }
}
