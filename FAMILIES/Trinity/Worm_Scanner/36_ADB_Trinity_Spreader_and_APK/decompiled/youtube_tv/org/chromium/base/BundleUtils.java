package org.chromium.base;

import android.content.pm.ApplicationInfo;
import android.os.Build;
import android.util.ArrayMap;
import dalvik.system.BaseDexClassLoader;
import defpackage.jwc;
import defpackage.jwi;
import j$.util.DesugarCollections;
import java.util.Arrays;

/* JADX INFO: compiled from: PG */
/* JADX INFO: loaded from: classes.dex */
public final class BundleUtils {
    public static final /* synthetic */ int a = 0;

    static {
        new ArrayMap();
        DesugarCollections.synchronizedMap(new ArrayMap());
    }

    private static String a(String str, String str2) {
        int iBinarySearch;
        if (Build.VERSION.SDK_INT >= 26) {
            ApplicationInfo applicationInfo = Callback.Helper.a.getApplicationInfo();
            String[] strArr = applicationInfo.splitNames;
            String str3 = (strArr != null && (iBinarySearch = Arrays.binarySearch(strArr, str2)) >= 0) ? applicationInfo.splitSourceDirs[iBinarySearch] : null;
            if (str3 != null) {
                ApplicationInfo applicationInfo2 = Callback.Helper.a.getApplicationInfo();
                return str3 + "!/lib/" + ((String) applicationInfo2.getClass().getField("primaryCpuAbi").get(applicationInfo2)) + "/" + System.mapLibraryName(str);
            }
        }
        return null;
    }

    public static String getNativeLibraryPath(String str, String str2) {
        jwc jwcVarA = jwc.a();
        try {
            String strFindLibrary = ((BaseDexClassLoader) BundleUtils.class.getClassLoader()).findLibrary(str);
            if (strFindLibrary != null) {
                jwcVarA.close();
                return strFindLibrary;
            }
            ClassLoader classLoader = Callback.Helper.a.getClassLoader();
            if (classLoader instanceof BaseDexClassLoader) {
                strFindLibrary = ((BaseDexClassLoader) classLoader).findLibrary(str);
            } else if (classLoader instanceof jwi) {
                throw null;
            }
            if (strFindLibrary != null) {
                jwcVarA.close();
                return strFindLibrary;
            }
            String strA = a(str, str2);
            jwcVarA.close();
            return strA;
        } catch (Throwable th) {
            try {
                jwcVarA.close();
            } catch (Throwable th2) {
                th.addSuppressed(th2);
            }
            throw th;
        }
    }

    private static boolean isBundleForNative() {
        return false;
    }
}
