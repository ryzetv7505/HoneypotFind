package th9;

import java.io.ByteArrayInputStream;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;

/* JADX INFO: loaded from: hg_stage2.dex */
public class l {
    private static final Map a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private static boolean f13a;

    static {
        HashMap map = new HashMap();
        a = map;
        f13a = false;
        map.put(Character.class, Character.TYPE);
        map.put(Integer.class, Integer.TYPE);
        map.put(Long.class, Long.TYPE);
        map.put(Boolean.class, Boolean.TYPE);
    }

    public static Class a(String str) {
        try {
            return Class.forName(str);
        } catch (Exception unused) {
            return null;
        }
    }

    public static ClassLoader a(byte[] bArr, ClassLoader classLoader) {
        try {
            Object objA = a(Class.forName(r.a(y.aZ)), r.a(y.ba), (Object) null);
            if (((Integer) (classLoader == null ? null : a(classLoader, a(r.a(y.bb)), r.a(y.bc), null))).intValue() >= 26) {
                return (ClassLoader) a(classLoader, r.a(y.bo), (Object) new Object[]{ByteBuffer.wrap(bArr), classLoader});
            }
            Object objA2 = a(objA, r.a(y.bd), (Object) null);
            a(objA2, r.a(y.be), (Object) null);
            Object objA3 = a(objA2, r.a(y.bf), (Object) null);
            Object objA4 = a(r.a(y.bg), String.valueOf(objA3) + r.a(y.bh));
            Object objA5 = a(objA4, r.a(y.bf), (Object) null);
            a(System.out, r.a(y.bj), new Object[]{r.a(y.bk) + x.a(a(r.a(y.bi), objA4), bArr)});
            ClassLoader classLoader2 = (ClassLoader) a(r.a(y.bl), new Object[]{objA5, objA3, null, classLoader});
            a(System.out, r.a(y.bj), new Object[]{r.a(y.bn) + ((Boolean) a(objA4, r.a(y.bm), (Object) null)).booleanValue()});
            return classLoader2;
        } catch (Exception unused) {
            return new m(new ByteArrayInputStream(bArr), classLoader);
        }
    }

    private static Object a(ClassLoader classLoader, String str, Object obj) {
        Constructor<?> constructor;
        Object[] objArr = {obj};
        if (obj == null) {
            objArr = new Object[0];
        } else if (obj instanceof Object[]) {
            objArr = (Object[]) obj;
        }
        String.format(r.a(y.aW), str, Arrays.toString(objArr));
        try {
            Constructor<?>[] constructors = classLoader.loadClass(str).getConstructors();
            int length = constructors.length;
            for (int i = 0; i < length; i++) {
                constructor = constructors[i];
                Class<?>[] parameterTypes = constructor.getParameterTypes();
                if (parameterTypes.length == objArr.length) {
                    int i2 = 0;
                    while (true) {
                        if (i2 >= objArr.length) {
                            return constructor.newInstance(objArr);
                        }
                        Object obj2 = objArr[i2];
                        if (obj2 != null) {
                            Class<?> cls = obj2.getClass();
                            Map map = a;
                            if (map.containsKey(cls)) {
                                cls = (Class) map.get(cls);
                            }
                            if (!parameterTypes[i2].isAssignableFrom(cls)) {
                                break;
                            }
                        }
                        i2++;
                    }
                }
            }
            constructor = null;
            return constructor.newInstance(objArr);
        } catch (Exception e) {
            e.printStackTrace();
            return null;
        }
    }

    private static Object a(Object obj, Class cls, String str, Object obj2) {
        if (obj == null && cls == null) {
            return null;
        }
        if (cls == null) {
            try {
                cls = (Class) a(obj, r.a(y.aS), new Object[0]);
            } catch (Exception e) {
                a(e, r.a(y.aR), new Object[0]);
                return null;
            }
        }
        Field declaredField = cls.getDeclaredField(str);
        a(declaredField, r.a(y.aT), new Object[]{Boolean.TRUE});
        return a(declaredField, r.a(y.aV), new Object[]{obj});
    }

    public static Object a(Object obj, String str, Object obj2) {
        Object obj3;
        Class<?> cls;
        Object[] objArr = obj2 == null ? new Object[0] : obj2 instanceof Object[] ? (Object[]) obj2 : new Object[]{obj2};
        Class[] clsArr = new Class[objArr.length];
        for (int i = 0; i < objArr.length; i++) {
            Object obj4 = objArr[i];
            clsArr[i] = obj4 != null ? obj4.getClass() : Object.class;
        }
        if (obj instanceof Class) {
            cls = (Class) obj;
            obj3 = null;
        } else {
            if (obj == null) {
                return null;
            }
            obj3 = obj;
            cls = obj.getClass();
        }
        String str2 = String.format(r.a(y.aX), cls.getName(), str, objArr.length < 2 ? objArr.length == 1 ? objArr[0] : r.a(y.aY) : Arrays.toString(objArr));
        try {
            HashSet<Method> hashSet = new HashSet();
            hashSet.addAll(Arrays.asList(cls.getMethods()));
            hashSet.addAll(Arrays.asList(cls.getDeclaredMethods()));
            Method method = null;
            loop1: for (Method method2 : hashSet) {
                if (method2.getName().equals(str) && l$$ExternalSyntheticBackport0.m(method2) == objArr.length) {
                    Class<?>[] parameterTypes = method2.getParameterTypes();
                    int i2 = 0;
                    while (true) {
                        if (i2 >= objArr.length) {
                            method = method2;
                            break loop1;
                        }
                        Object obj5 = objArr[i2];
                        if (obj5 != null) {
                            Class<?> cls2 = obj5.getClass();
                            Class<?> cls3 = parameterTypes[i2];
                            Map map = a;
                            if (map.containsKey(cls2)) {
                                cls2 = (Class) map.get(cls2);
                            }
                            if (!cls3.isAssignableFrom(cls2)) {
                                method = method2;
                                break;
                            }
                        }
                        i2++;
                    }
                }
            }
            if (method == null) {
                return null;
            }
            if (Modifier.isPrivate(method.getModifiers())) {
                method.setAccessible(true);
            }
            return method.invoke(obj3, objArr);
        } catch (Exception e) {
            System.out.println(str2);
            e.printStackTrace();
            return null;
        }
    }

    public static Object a(String str, Object obj) {
        return a(l.class.getClassLoader(), str, obj);
    }
}
