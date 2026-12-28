package b;

import java.lang.reflect.Method;

/* JADX INFO: loaded from: classes.dex */
public abstract class a {

    /* JADX INFO: renamed from: a, reason: collision with root package name */
    public static final Method f6a;

    static {
        Method method;
        Method[] methods = Throwable.class.getMethods();
        if (methods == null) {
            NullPointerException nullPointerException = new NullPointerException();
            e.a.d(nullPointerException);
            throw nullPointerException;
        }
        int length = methods.length;
        int i = 0;
        while (true) {
            method = null;
            if (i >= length) {
                break;
            }
            Method method2 = methods[i];
            String name = method2.getName();
            if (name == null ? false : name.equals("addSuppressed")) {
                Class<?>[] parameterTypes = method2.getParameterTypes();
                e.a.a(parameterTypes, "getParameterTypes(...)");
                Class<?> cls = parameterTypes.length == 1 ? parameterTypes[0] : null;
                if (cls == null ? false : cls.equals(Throwable.class)) {
                    method = method2;
                    break;
                }
            }
            i++;
        }
        f6a = method;
        for (Method method3 : methods) {
            String name2 = method3.getName();
            if (name2 == null ? false : name2.equals("getSuppressed")) {
                return;
            }
        }
    }
}
