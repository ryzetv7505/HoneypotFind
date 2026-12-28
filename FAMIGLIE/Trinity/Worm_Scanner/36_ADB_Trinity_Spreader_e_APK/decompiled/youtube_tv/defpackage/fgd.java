package defpackage;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.os.Build;
import android.os.Process;
import android.os.SystemClock;
import android.util.Log;
import dalvik.system.BaseDexClassLoader;
import java.io.File;
import java.io.IOException;

/* JADX INFO: compiled from: PG */
/* JADX INFO: loaded from: classes.dex */
public abstract class fgd extends fgc implements fgf {
    public static final /* synthetic */ int z = 0;
    public flp x;
    public jfe y;

    static {
        SystemClock.elapsedRealtime();
    }

    @Override // android.content.ContextWrapper
    protected final void attachBaseContext(Context context) {
        ApplicationInfo applicationInfo;
        ClassLoader classLoader;
        if (Process.isIsolated()) {
            super.attachBaseContext(context);
            return;
        }
        super.attachBaseContext(context);
        if (s.b) {
            return;
        }
        IOException e = null;
        try {
            try {
                applicationInfo = getApplicationInfo();
            } catch (Exception e2) {
                Log.e("MultiDex", "MultiDex installation failure", e2);
                throw new RuntimeException("MultiDex installation failed (" + e2.getMessage() + ").");
            }
        } catch (RuntimeException e3) {
            Log.w("MultiDex", "Failure while trying to obtain ApplicationInfo from Context. Must be running in test mode. Skip patching.", e3);
            applicationInfo = null;
        }
        if (applicationInfo != null) {
            File file = new File(applicationInfo.sourceDir);
            File file2 = new File(applicationInfo.dataDir);
            synchronized (s.a) {
                if (s.a.contains(file)) {
                    return;
                }
                s.a.add(file);
                Log.w("MultiDex", "MultiDex is not guaranteed to work in SDK version " + Build.VERSION.SDK_INT + ": SDK version higher than 20 should be backed by runtime with built-in multidex capabilty but it's not the case here: java.vm.version=\"" + System.getProperty("java.vm.version") + "\"");
                try {
                    classLoader = getClassLoader();
                    if (!(classLoader instanceof BaseDexClassLoader)) {
                        Log.e("MultiDex", "Context class loader is null or not dex-capable. Must be running in test mode. Skip patching.");
                        classLoader = null;
                    }
                } catch (RuntimeException e4) {
                    Log.w("MultiDex", "Failure while trying to obtain Context class loader. Must be running in test mode. Skip patching.", e4);
                }
                if (classLoader == null) {
                    return;
                }
                try {
                    File file3 = new File(getFilesDir(), "secondary-dexes");
                    if (file3.isDirectory()) {
                        file3.getPath();
                        File[] fileArrListFiles = file3.listFiles();
                        if (fileArrListFiles == null) {
                            Log.w("MultiDex", "Failed to list secondary dex dir content (" + file3.getPath() + ").");
                        } else {
                            for (File file4 : fileArrListFiles) {
                                file4.getPath();
                                file4.length();
                                if (file4.delete()) {
                                    file4.getPath();
                                } else {
                                    Log.w("MultiDex", "Failed to delete old file ".concat(String.valueOf(file4.getPath())));
                                }
                            }
                            if (file3.delete()) {
                                file3.getPath();
                            } else {
                                Log.w("MultiDex", "Failed to delete secondary dex dir ".concat(String.valueOf(file3.getPath())));
                            }
                        }
                    }
                } catch (Throwable th) {
                    Log.w("MultiDex", "Something went wrong when trying to clear old MultiDex extraction, continuing without cleaning.", th);
                }
                File file5 = new File(file2, "code_cache");
                try {
                    s.c(file5);
                } catch (IOException unused) {
                    file5 = new File(getFilesDir(), "code_cache");
                    s.c(file5);
                }
                File file6 = new File(file5, "secondary-dexes");
                s.c(file6);
                u uVar = new u(file, file6);
                try {
                    try {
                        s.b(classLoader, file6, uVar.a(this, false));
                    } catch (IOException e5) {
                        Log.w("MultiDex", "Failed to install extracted secondary dex files, retrying with forced extraction", e5);
                        s.b(classLoader, file6, uVar.a(this, true));
                    }
                    try {
                        uVar.close();
                    } catch (IOException e6) {
                        e = e6;
                    }
                    if (e != null) {
                        throw e;
                    }
                } catch (Throwable th2) {
                    try {
                        uVar.close();
                    } catch (IOException unused2) {
                    }
                    throw th2;
                }
            }
        }
    }

    /* JADX WARN: Code duplicated, block: B:6:0x000c  */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    protected final boolean f() {
        boolean z2;
        if (dav.b == null) {
            if (!Process.isIsolated()) {
                String str = dav.a;
                byte b = -1;
                if (str == null) {
                    String strA = dav.a(this);
                    if (strA == null) {
                        str = null;
                    } else {
                        int iIndexOf = strA.indexOf(58);
                        if (iIndexOf == -1) {
                            dav.a = "";
                        } else {
                            dav.a = strA.substring(iIndexOf);
                        }
                        str = dav.a;
                    }
                }
                if (str != null) {
                    switch (str.hashCode()) {
                        case -737791795:
                            if (str.equals(":primes_lifeboat")) {
                                b = 2;
                            }
                            break;
                        case -733923188:
                            if (str.equals(":learning_bg")) {
                                b = 0;
                            }
                            break;
                        case 1771111950:
                            if (str.equals(":train")) {
                                b = 1;
                            }
                            break;
                        case 1892872565:
                            if (str.equals(":leakcanary")) {
                                b = 3;
                            }
                            break;
                    }
                    z2 = b == 0 || b == 1 || b == 2 || b == 3 || str.startsWith(":privileged_process");
                }
            }
            dav.b = Boolean.valueOf(z2);
        }
        return !dav.b.booleanValue();
    }

    @Override // android.app.Application
    public void onCreate() {
        if (!f()) {
            super.onCreate();
            return;
        }
        if (fjx.p()) {
            ((eww) this.y.b()).a();
            super.onCreate();
            return;
        }
        long jQ = fyf.Q();
        long jP = fyf.P(jQ);
        fmk fmkVarC = fmk.c();
        if (fmkVarC.e()) {
            fkn fknVarB = this.x.b(jP, jQ * 1000000);
            try {
                fjx.m();
                fkr fkrVarC = fmr.c("Application.onCreate");
                try {
                    ((eww) this.y.b()).a();
                    super.onCreate();
                    fkrVarC.close();
                    fknVarB.close();
                    return;
                } catch (Throwable th) {
                    try {
                        fkrVarC.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                    throw th;
                }
            } catch (Throwable th3) {
                try {
                    fknVarB.close();
                } catch (Throwable th4) {
                    th3.addSuppressed(th4);
                }
                throw th3;
            }
        }
        fll fllVarA = fmkVarC.a();
        try {
            fkr fkrVarC2 = fmr.c("Application creation");
            try {
                fkr fkrVarC3 = fmr.c("Application.onCreate");
                try {
                    ((eww) this.y.b()).a();
                    super.onCreate();
                    fkrVarC3.close();
                    fkrVarC2.close();
                    fllVarA.close();
                } catch (Throwable th5) {
                    try {
                        fkrVarC3.close();
                    } catch (Throwable th6) {
                        th5.addSuppressed(th6);
                    }
                    throw th5;
                }
            } catch (Throwable th7) {
                try {
                    fkrVarC2.close();
                } catch (Throwable th8) {
                    th7.addSuppressed(th8);
                }
                throw th7;
            }
        } catch (Throwable th9) {
            try {
                fllVarA.close();
            } catch (Throwable th10) {
                th9.addSuppressed(th10);
            }
            throw th9;
        }
    }
}
