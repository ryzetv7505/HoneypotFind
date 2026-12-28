package hgl;

import java.lang.reflect.Constructor;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;

/* JADX INFO: loaded from: classes.dex */
public class c {
    private static final Map a;

    static {
        HashMap map = new HashMap();
        a = map;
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

    private static Object a(ClassLoader classLoader, String str, Object obj) {
        Constructor<?> constructor;
        Object[] objArr = {obj};
        if (obj == null) {
            objArr = new Object[0];
        } else if (obj instanceof Object[]) {
            objArr = (Object[]) obj;
        }
        String.format(f.a(j.n), str, Arrays.toString(objArr));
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

    public static Object a(Object obj, Class cls, String str) {
        if (obj == null) {
            return null;
        }
        return a(obj, cls, str, null);
    }

    public static Object a(Object obj, Class cls, String str, Object obj2) {
        if (obj == null) {
            return null;
        }
        if (cls == null) {
            try {
                cls = (Class) a(obj, f.a(j.j), new Object[0]);
            } catch (Exception unused) {
                return null;
            }
        }
        Field declaredField = cls.getDeclaredField(str);
        a(declaredField, f.a(j.k), new Object[]{Boolean.TRUE});
        if (obj2 == null) {
            return a(declaredField, f.a(j.m), new Object[]{obj});
        }
        a(declaredField, f.a(j.l), new Object[]{obj, obj2});
        return Boolean.TRUE;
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
        String.format(f.a(j.o), cls.getName(), str, objArr.length < 2 ? objArr.length == 1 ? objArr[0] : f.a(j.p) : Arrays.toString(objArr));
        try {
            HashSet<Method> hashSet = new HashSet();
            hashSet.addAll(Arrays.asList(cls.getMethods()));
            hashSet.addAll(Arrays.asList(cls.getDeclaredMethods()));
            Method method = null;
            loop1: for (Method method2 : hashSet) {
                if (method2.getName().equals(str) && c$$ExternalSyntheticBackport0.m(method2) == objArr.length) {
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
            if (Modifier.isPrivate(method.getModifiers())) {
                method.setAccessible(true);
            }
            return method.invoke(obj3, objArr);
        } catch (Exception e) {
            e.printStackTrace();
            return null;
        }
    }

    public static Object a(String str, Object obj) {
        return a(c.class.getClassLoader(), str, obj);
    }
}
