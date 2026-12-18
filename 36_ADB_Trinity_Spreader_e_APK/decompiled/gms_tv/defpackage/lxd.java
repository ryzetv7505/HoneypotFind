package defpackage;

import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.res.AssetManager;
import android.net.Uri;
import android.os.Build;
import android.os.Process;
import android.os.StrictMode;
import android.system.Os;
import android.system.OsConstants;
import android.text.TextUtils;
import android.util.Log;
import android.util.SparseBooleanArray;
import com.google.android.chimera.FragmentTransaction;
import dalvik.system.DexClassLoader;
import j$.util.DesugarCollections;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.BitSet;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.locks.ReadWriteLock;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* JADX INFO: compiled from: :com.google.android.gms@251134115@25.11.34 (080306-740024306) */
/* JADX INFO: loaded from: classes.dex */
public final class lxd extends luu {
    private static volatile lxd g;
    public static final ReadWriteLock e = new ReentrantReadWriteLock(true);
    public static final Object f = new Object();
    private static final Object h = new Object();

    public lxd() {
        super("current_fileapks.pb");
    }

    private static void A(File file, mcu mcuVar, boolean z) {
        String absolutePath;
        File file2;
        File fileB = lxi.b(file, mcuVar);
        fileB.getAbsolutePath();
        if (lwg.c()) {
            if (fileB.exists()) {
                try {
                    absolutePath = fileB.getCanonicalPath();
                } catch (IOException unused) {
                    absolutePath = fileB.getAbsolutePath();
                }
                if (!z && !mau.a(absolutePath)) {
                    return;
                }
                try {
                    try {
                        File parentFile = fileB.getParentFile();
                        try {
                            try {
                                String str = (String) Class.forName("dalvik.system.VMRuntime").getDeclaredMethod("getCurrentInstructionSet", null).invoke(null, null);
                                if (str == null) {
                                    throw new NoSuchMethodException("Error retrieving current instruction set.");
                                }
                                file2 = new File(parentFile, a.s(str, "oat/"));
                                if (file2 == null) {
                                    throw new IOException("Failed to create odex cache directory. Could not determine odex directory.");
                                }
                                if (file2.exists()) {
                                    String absolutePath2 = file2.getAbsolutePath();
                                    try {
                                        Os.chmod(absolutePath2, Os.stat(absolutePath2).st_mode & (~OsConstants.S_IXOTH));
                                    } catch (Exception e2) {
                                        if (!(e2 instanceof RuntimeException)) {
                                            throw new IOException("Failed to remove world traversable from existing odex directory.");
                                        }
                                        throw ((RuntimeException) e2);
                                    }
                                } else if (!file2.mkdirs()) {
                                    throw new IOException("Failed to create odex directory.");
                                }
                                File file3 = new File(lwg.a(fileB, file2, ".dex"));
                                if (!file3.exists() || lxj.e(file3)) {
                                    int threadPriority = Process.getThreadPriority(Process.myTid());
                                    StrictMode.VmPolicy vmPolicy = StrictMode.getVmPolicy();
                                    StrictMode.setVmPolicy(StrictMode.VmPolicy.LAX);
                                    try {
                                        Process.setThreadPriority(10);
                                        System.gc();
                                        new DexClassLoader(fileB.getAbsolutePath(), file2.getAbsolutePath(), null, ClassLoader.getSystemClassLoader());
                                        StrictMode.setVmPolicy(vmPolicy);
                                        Process.setThreadPriority(threadPriority);
                                        if (file3.exists()) {
                                            File file4 = new File(lwg.a(fileB, file2, ".odex"));
                                            if (!file3.setReadable(true, false)) {
                                                Log.e("DexOptUtils", "Failed to make odex world readable.");
                                            } else if (!file3.renameTo(file4)) {
                                                Log.e("DexOptUtils", "Failed to rename odex to ".concat(String.valueOf(file4.getAbsolutePath())));
                                            } else if (lwg.b(fileB, file2)) {
                                                return;
                                            }
                                        } else if (lwg.b(fileB, file2)) {
                                            return;
                                        }
                                    } catch (Throwable th) {
                                        StrictMode.setVmPolicy(vmPolicy);
                                        Process.setThreadPriority(threadPriority);
                                        throw th;
                                    }
                                } else {
                                    Log.e("DexOptUtils", "Failed to delete tmp odex file: ".concat(String.valueOf(file3.getAbsolutePath())));
                                }
                            } catch (IllegalAccessException | InvocationTargetException e3) {
                                Log.w("DexOptUtils", "Failed to call dalvik.system.VMRuntime#getCurrentInstructionSet", e3);
                                throw new NoSuchMethodException("dalvik.system.VMRuntime#getCurrentInstructionSet could not be found.");
                            }
                        } catch (ClassNotFoundException e4) {
                            e = e4;
                            Log.w("DexOptUtils", "dalvik.system.VMRuntime#getCurrentInstructionSet is unsupported.", e);
                            throw new NoSuchMethodException("dalvik.system.VMRuntime#getCurrentInstructionSet could not be found.");
                        } catch (NoSuchMethodException e5) {
                            e = e5;
                            Log.w("DexOptUtils", "dalvik.system.VMRuntime#getCurrentInstructionSet is unsupported.", e);
                            throw new NoSuchMethodException("dalvik.system.VMRuntime#getCurrentInstructionSet could not be found.");
                        }
                    } catch (NoSuchMethodException unused2) {
                        file2 = null;
                    }
                } catch (IOException e6) {
                    Log.e("DexOptUtils", "Failed to create odex directory: ".concat(e6.toString()));
                }
            } else {
                Log.e("DexOptUtils", "Dex file does not exist! ".concat(String.valueOf(fileB.getAbsolutePath())));
            }
            Log.e("FileApkMgr", "Failed to optimize: ".concat(String.valueOf(fileB.getAbsolutePath())));
        }
    }

    private final boolean B(mct mctVar, final mgi mgiVar) {
        final cdmh cdmhVarN;
        if (!s(this.b, mctVar, true)) {
            Log.w("FileApkMgr", "Failed to write incremental config");
            return false;
        }
        if (mgiVar != null) {
            synchronized (mgiVar.c) {
                ArrayList arrayList = mgiVar.e;
                cdmhVarN = cdmh.n(arrayList.subList(mgiVar.f, arrayList.size()));
                mgiVar.f = arrayList.size();
            }
            mgiVar.b.execute(new Runnable() { // from class: mgg
                @Override // java.lang.Runnable
                public final void run() {
                    mgiVar.a.a(cdmhVarN);
                }
            });
        }
        return true;
    }

    public static lxd e() {
        lxd lxdVar;
        lxd lxdVar2 = g;
        if (lxdVar2 != null) {
            return lxdVar2;
        }
        synchronized (lxd.class) {
            lxdVar = g;
            if (lxdVar == null) {
                lxdVar = new lxd();
                g = lxdVar;
            }
        }
        return lxdVar;
    }

    static mct f() {
        cqwh cqwhVarV = mct.a.v();
        if (!cqwhVarV.b.N()) {
            cqwhVarV.J();
        }
        mct mctVar = (mct) cqwhVarV.b;
        mctVar.b |= 1;
        mctVar.c = 7;
        return (mct) cqwhVarV.F();
    }

    static File j(File file) {
        StrictMode.ThreadPolicy threadPolicyAllowThreadDiskWrites = StrictMode.allowThreadDiskWrites();
        try {
            File file2 = new File(file, "m");
            if (file2.isDirectory()) {
                lxj.h(file2);
            } else {
                synchronized (f) {
                    if (!file2.isDirectory()) {
                        file2.delete();
                        if (!file2.mkdir()) {
                            file2 = null;
                        }
                    }
                    lxj.h(file2);
                }
            }
            StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskWrites);
            return file2;
        } catch (Throwable th) {
            StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskWrites);
            throw th;
        }
    }

    public final lwv d() {
        File fileB = this.b;
        File file = new File(fileB, "current_fileapks.pb");
        int i = Build.VERSION.SDK_INT;
        Context contextA = this.a;
        if (i >= 24 && c()) {
            contextA = lwf.a(contextA);
            fileB = lvp.b(contextA);
            file = new File(fileB, "current_fileapks.pb");
        }
        return new lwv(contextA, fileB, h(contextA, file));
    }

    public final mct g() {
        if (Build.VERSION.SDK_INT >= 24 && c()) {
            Context context = this.a;
            Context contextA = lwf.a(context);
            File fileB = lvp.b(context);
            File file = new File(fileB, "current_fileapks.pb");
            File file2 = new File(fileB, "m");
            lxj.e(file2);
            File fileB2 = lvp.b(contextA);
            File file3 = new File(fileB2, "current_fileapks.pb");
            File file4 = new File(fileB2, "m");
            if (file3.isFile() && file4.isDirectory()) {
                try {
                    byte[] bArr = new byte[FragmentTransaction.TRANSIT_EXIT_MASK];
                    File[] fileArrListFiles = file4.listFiles();
                    if (fileArrListFiles == null) {
                        throw new IOException("Failed to list CE modules dir");
                    }
                    Set setSingleton = Collections.singleton("oat");
                    for (File file5 : fileArrListFiles) {
                        if (file5.isDirectory()) {
                            String name = file5.getName();
                            try {
                                Integer.parseInt(name, 16);
                                lxj.c(file5, new File(file2, name), setSingleton, bArr);
                            } catch (NumberFormatException unused) {
                            }
                        }
                    }
                    lxj.b(file3, file, bArr);
                } catch (IOException e2) {
                    Log.w("DPSUtils", "Migrating to Device Protected Storage failed", e2);
                    lxj.e(file2);
                    lwf.b(contextA);
                    i();
                }
            }
            this.d = true;
        }
        return h(this.a, new File(this.b, "current_fileapks.pb"));
    }

    /* JADX WARN: Code duplicated, block: B:101:0x0285 A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:103:0x029a A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:105:0x02ad A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:108:0x02cb A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:111:0x02e8 A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:116:0x0315 A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:130:0x0306 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:133:0x022a A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:136:0x018e A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:61:0x015f A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:63:0x0170 A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:79:0x01f0 A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:85:0x021d  */
    /* JADX WARN: Code duplicated, block: B:88:0x0227 A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:92:0x0250 A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:96:0x026b A[Catch: cqxe -> 0x0333, TryCatch #0 {cqxe -> 0x0333, blocks: (B:4:0x0008, B:11:0x0035, B:118:0x032a, B:94:0x0265, B:96:0x026b, B:99:0x0276, B:101:0x0285, B:103:0x029a, B:105:0x02ad, B:106:0x02b0, B:108:0x02cb, B:109:0x02ce, B:111:0x02e8, B:112:0x02ee, B:113:0x0306, B:114:0x030a, B:116:0x0315, B:117:0x031b, B:77:0x01e1, B:79:0x01f0, B:81:0x0210, B:86:0x021f, B:88:0x0227, B:89:0x022a, B:90:0x0245, B:92:0x0250, B:93:0x0256, B:35:0x00e3, B:36:0x00fa, B:38:0x0109, B:44:0x0120, B:46:0x012c, B:61:0x015f, B:63:0x0170, B:64:0x0173, B:65:0x018e, B:48:0x0130, B:51:0x013c, B:54:0x0147, B:56:0x014b, B:57:0x014f, B:66:0x0196, B:68:0x019e, B:70:0x01a9, B:71:0x01af, B:72:0x01c0, B:74:0x01cb, B:75:0x01d1, B:15:0x004b, B:17:0x005a, B:19:0x007a, B:22:0x0085, B:24:0x008d, B:25:0x0090, B:30:0x00b5, B:26:0x009e, B:28:0x00a6, B:29:0x00a9, B:31:0x00c4, B:33:0x00cf, B:34:0x00d5), top: B:125:0x0008 }] */
    /* JADX WARN: Code duplicated, block: B:98:0x0275  */
    final mct h(Context context, File file) {
        boolean z;
        String str;
        boolean z2;
        cqwh cqwhVar;
        PackageInfo packageArchiveInfo;
        int i;
        cqwh cqwhVar2;
        Uri uri;
        boolean z3;
        File fileI;
        int i2;
        mcu mcuVarAl;
        lxm lxmVarC;
        cqwh cqwhVar3;
        byte[] bArrE = lvp.e(file);
        if (bArrE != null) {
            try {
                cqwh cqwhVarV = mct.a.v();
                cqvw cqvwVar = cqvw.a;
                cqyj cqyjVar = cqyj.a;
                cqug cqugVarU = cqwhVarV.u(bArrE, cqvw.a);
                int i3 = ((mct) ((cqwh) cqugVarU).b).c;
                int i4 = 3;
                int i5 = 0;
                boolean z4 = true;
                if (i3 != 3) {
                    if (i3 != 4) {
                        if (i3 == 5) {
                            z = true;
                        } else if (i3 == 6) {
                            fileI = i();
                            if (fileI == null) {
                                Log.e("FileApkMgr", "Failed fetching module directory during config upgrade");
                                return f();
                            }
                            for (i2 = 0; i2 < ((mct) ((cqwh) cqugVarU).b).e.size(); i2++) {
                                mcuVarAl = ((cqwh) cqugVarU).al(i2);
                                lxmVarC = lxm.c(lxi.b(fileI, mcuVarAl).getAbsolutePath());
                                if (lxmVarC != null) {
                                    cqwhVar3 = (cqwh) mcuVarAl.hr(5, null);
                                    cqwhVar3.M(mcuVarAl);
                                    String str2 = lxmVarC.a;
                                    if (!cqwhVar3.b.N()) {
                                        cqwhVar3.J();
                                    }
                                    mcu mcuVar = (mcu) cqwhVar3.b;
                                    mcu mcuVar2 = mcu.a;
                                    str2.getClass();
                                    mcuVar.b |= 16;
                                    mcuVar.g = str2;
                                    String str3 = lxmVarC.b;
                                    if (!cqwhVar3.b.N()) {
                                        cqwhVar3.J();
                                    }
                                    mcu mcuVar3 = (mcu) cqwhVar3.b;
                                    str3.getClass();
                                    mcuVar3.b |= 32;
                                    mcuVar3.h = str3;
                                    if (!((cqwh) cqugVarU).b.N()) {
                                        ((cqwh) cqugVarU).J();
                                    }
                                    mct mctVar = (mct) ((cqwh) cqugVarU).b;
                                    mcu mcuVar4 = (mcu) cqwhVar3.F();
                                    mcuVar4.getClass();
                                    mctVar.b();
                                    mctVar.e.set(i2, mcuVar4);
                                }
                            }
                            if (!((cqwh) cqugVarU).b.N()) {
                                ((cqwh) cqugVarU).J();
                            }
                            mct mctVar2 = (mct) ((cqwh) cqugVarU).b;
                            mctVar2.b |= 1;
                            mctVar2.c = 7;
                        } else if (i3 != 7) {
                            Log.w("FileApkMgr", a.k(i3, "Stored Staged Apks config has different version (current=7, stored=", "), ignoring"));
                        }
                        return (mct) ((cqwh) cqugVarU).F();
                    }
                    for (i = 0; i < ((mct) ((cqwh) cqugVarU).b).d.size(); i++) {
                        mcs mcsVarAk = ((cqwh) cqugVarU).ak(i);
                        cqwhVar2 = (cqwh) mcsVarAk.hr(5, null);
                        cqwhVar2.M(mcsVarAk);
                        uri = Uri.parse(((mcs) cqwhVar2.b).c);
                        if (!uri.isRelative() || "file".equals(uri.getScheme())) {
                            z3 = z;
                        } else {
                            z3 = false;
                        }
                        if (!cqwhVar2.b.N()) {
                            cqwhVar2.J();
                        }
                        mcs mcsVar = (mcs) cqwhVar2.b;
                        mcsVar.b |= 64;
                        mcsVar.j = z3;
                        ((cqwh) cqugVarU).ao(i, (mcs) cqwhVar2.F());
                    }
                    if (!((cqwh) cqugVarU).b.N()) {
                        ((cqwh) cqugVarU).J();
                    }
                    mct mctVar3 = (mct) ((cqwh) cqugVarU).b;
                    mctVar3.b |= 1;
                    mctVar3.c = 6;
                    fileI = i();
                    if (fileI == null) {
                        Log.e("FileApkMgr", "Failed fetching module directory during config upgrade");
                        return f();
                    }
                    while (i2 < ((mct) ((cqwh) cqugVarU).b).e.size()) {
                        mcuVarAl = ((cqwh) cqugVarU).al(i2);
                        lxmVarC = lxm.c(lxi.b(fileI, mcuVarAl).getAbsolutePath());
                        if (lxmVarC != null) {
                            cqwhVar3 = (cqwh) mcuVarAl.hr(5, null);
                            cqwhVar3.M(mcuVarAl);
                            String str4 = lxmVarC.a;
                            if (!cqwhVar3.b.N()) {
                                cqwhVar3.J();
                            }
                            mcu mcuVar5 = (mcu) cqwhVar3.b;
                            mcu mcuVar6 = mcu.a;
                            str4.getClass();
                            mcuVar5.b |= 16;
                            mcuVar5.g = str4;
                            String str5 = lxmVarC.b;
                            if (!cqwhVar3.b.N()) {
                                cqwhVar3.J();
                            }
                            mcu mcuVar7 = (mcu) cqwhVar3.b;
                            str5.getClass();
                            mcuVar7.b |= 32;
                            mcuVar7.h = str5;
                            if (!((cqwh) cqugVarU).b.N()) {
                                ((cqwh) cqugVarU).J();
                            }
                            mct mctVar4 = (mct) ((cqwh) cqugVarU).b;
                            mcu mcuVar8 = (mcu) cqwhVar3.F();
                            mcuVar8.getClass();
                            mctVar4.b();
                            mctVar4.e.set(i2, mcuVar8);
                        }
                    }
                    if (!((cqwh) cqugVarU).b.N()) {
                        ((cqwh) cqugVarU).J();
                    }
                    mct mctVar5 = (mct) ((cqwh) cqugVarU).b;
                    mctVar5.b |= 1;
                    mctVar5.c = 7;
                    return (mct) ((cqwh) cqugVarU).F();
                }
                for (int i6 = 0; i6 < ((mct) ((cqwh) cqugVarU).b).d.size(); i6++) {
                    mcs mcsVarAk2 = ((cqwh) cqugVarU).ak(i6);
                    cqwh cqwhVar4 = (cqwh) mcsVarAk2.hr(5, null);
                    cqwhVar4.M(mcsVarAk2);
                    Uri uri2 = Uri.parse(((mcs) cqwhVar4.b).c);
                    if (uri2.isRelative() || "file".equals(uri2.getScheme())) {
                        if (!cqwhVar4.b.N()) {
                            cqwhVar4.J();
                        }
                        mcs mcsVar2 = (mcs) cqwhVar4.b;
                        mcsVar2.h = 1;
                        mcsVar2.b |= 16;
                    } else {
                        if (!cqwhVar4.b.N()) {
                            cqwhVar4.J();
                        }
                        mcs mcsVar3 = (mcs) cqwhVar4.b;
                        mcsVar3.h = 2;
                        mcsVar3.b |= 16;
                    }
                    ((cqwh) cqugVarU).ao(i6, (mcs) cqwhVar4.F());
                }
                if (!((cqwh) cqugVarU).b.N()) {
                    ((cqwh) cqugVarU).J();
                }
                mct mctVar6 = (mct) ((cqwh) cqugVarU).b;
                mctVar6.b |= 1;
                mctVar6.c = 4;
                PackageManager packageManager = context.getPackageManager();
                int size = ((mct) ((cqwh) cqugVarU).b).d.size();
                ArrayList arrayList = new ArrayList(size);
                int i7 = 0;
                while (i7 < ((mct) ((cqwh) cqugVarU).b).d.size()) {
                    mcs mcsVarAk3 = ((cqwh) cqugVarU).ak(i7);
                    int iA = mcr.a(mcsVarAk3.h);
                    if (iA != 0 && iA == i4) {
                        str = "";
                    } else {
                        String path = Uri.parse(mcsVarAk3.c).getPath();
                        if (path == null) {
                            String str6 = mcsVarAk3.c;
                        } else {
                            File file2 = new File(path);
                            if (file2.exists() && (packageArchiveInfo = packageManager.getPackageArchiveInfo(file2.getAbsolutePath(), i5)) != null) {
                                str = packageArchiveInfo.packageName;
                                z2 = z4;
                                try {
                                    if (!file2.equals(new File(packageManager.getApplicationInfo(str, i5).sourceDir))) {
                                        str = null;
                                    }
                                } catch (PackageManager.NameNotFoundException unused) {
                                }
                            }
                            if (str != null) {
                                cqwhVar = (cqwh) mcsVarAk3.hr(5, null);
                                cqwhVar.M(mcsVarAk3);
                                if (!cqwhVar.b.N()) {
                                    cqwhVar.J();
                                }
                                mcs mcsVar4 = (mcs) cqwhVar.b;
                                mcsVar4.b |= 32;
                                mcsVar4.i = str;
                                mcs mcsVar5 = (mcs) cqwhVar.F();
                                arrayList.add(mcsVar5);
                                ((cqwh) cqugVarU).ao(i7, mcsVar5);
                            }
                            i7++;
                            z4 = z2;
                            i4 = 3;
                            i5 = 0;
                        }
                        str = null;
                    }
                    z2 = z4;
                    if (str != null) {
                        cqwhVar = (cqwh) mcsVarAk3.hr(5, null);
                        cqwhVar.M(mcsVarAk3);
                        if (!cqwhVar.b.N()) {
                            cqwhVar.J();
                        }
                        mcs mcsVar6 = (mcs) cqwhVar.b;
                        mcsVar6.b |= 32;
                        mcsVar6.i = str;
                        mcs mcsVar7 = (mcs) cqwhVar.F();
                        arrayList.add(mcsVar7);
                        ((cqwh) cqugVarU).ao(i7, mcsVar7);
                    }
                    i7++;
                    z4 = z2;
                    i4 = 3;
                    i5 = 0;
                }
                z = z4;
                if (arrayList.size() < size) {
                    if (!((cqwh) cqugVarU).b.N()) {
                        ((cqwh) cqugVarU).J();
                    }
                    ((mct) ((cqwh) cqugVarU).b).d = cqyk.a;
                    ((cqwh) cqugVarU).an(arrayList);
                }
                if (!((cqwh) cqugVarU).b.N()) {
                    ((cqwh) cqugVarU).J();
                }
                mct mctVar7 = (mct) ((cqwh) cqugVarU).b;
                mctVar7.b |= 1;
                mctVar7.c = 5;
                while (i < ((mct) ((cqwh) cqugVarU).b).d.size()) {
                    mcs mcsVarAk4 = ((cqwh) cqugVarU).ak(i);
                    cqwhVar2 = (cqwh) mcsVarAk4.hr(5, null);
                    cqwhVar2.M(mcsVarAk4);
                    uri = Uri.parse(((mcs) cqwhVar2.b).c);
                    if (uri.isRelative()) {
                        z3 = z;
                    } else {
                        z3 = z;
                    }
                    if (!cqwhVar2.b.N()) {
                        cqwhVar2.J();
                    }
                    mcs mcsVar8 = (mcs) cqwhVar2.b;
                    mcsVar8.b |= 64;
                    mcsVar8.j = z3;
                    ((cqwh) cqugVarU).ao(i, (mcs) cqwhVar2.F());
                }
                if (!((cqwh) cqugVarU).b.N()) {
                    ((cqwh) cqugVarU).J();
                }
                mct mctVar8 = (mct) ((cqwh) cqugVarU).b;
                mctVar8.b |= 1;
                mctVar8.c = 6;
                fileI = i();
                if (fileI == null) {
                    Log.e("FileApkMgr", "Failed fetching module directory during config upgrade");
                    return f();
                }
                while (i2 < ((mct) ((cqwh) cqugVarU).b).e.size()) {
                    mcuVarAl = ((cqwh) cqugVarU).al(i2);
                    lxmVarC = lxm.c(lxi.b(fileI, mcuVarAl).getAbsolutePath());
                    if (lxmVarC != null) {
                        cqwhVar3 = (cqwh) mcuVarAl.hr(5, null);
                        cqwhVar3.M(mcuVarAl);
                        String str7 = lxmVarC.a;
                        if (!cqwhVar3.b.N()) {
                            cqwhVar3.J();
                        }
                        mcu mcuVar9 = (mcu) cqwhVar3.b;
                        mcu mcuVar10 = mcu.a;
                        str7.getClass();
                        mcuVar9.b |= 16;
                        mcuVar9.g = str7;
                        String str8 = lxmVarC.b;
                        if (!cqwhVar3.b.N()) {
                            cqwhVar3.J();
                        }
                        mcu mcuVar11 = (mcu) cqwhVar3.b;
                        str8.getClass();
                        mcuVar11.b |= 32;
                        mcuVar11.h = str8;
                        if (!((cqwh) cqugVarU).b.N()) {
                            ((cqwh) cqugVarU).J();
                        }
                        mct mctVar9 = (mct) ((cqwh) cqugVarU).b;
                        mcu mcuVar12 = (mcu) cqwhVar3.F();
                        mcuVar12.getClass();
                        mctVar9.b();
                        mctVar9.e.set(i2, mcuVar12);
                    }
                }
                if (!((cqwh) cqugVarU).b.N()) {
                    ((cqwh) cqugVarU).J();
                }
                mct mctVar10 = (mct) ((cqwh) cqugVarU).b;
                mctVar10.b |= 1;
                mctVar10.c = 7;
                return (mct) ((cqwh) cqugVarU).F();
            } catch (cqxe e2) {
                Log.e("FileApkMgr", "Failed to read config file: ".concat(String.valueOf(e2.getMessage())));
            }
        }
        return f();
    }

    public final File i() {
        return j(this.b);
    }

    public final String k() {
        if (Build.VERSION.SDK_INT < 24) {
            return null;
        }
        try {
            Context context = this.a;
            return context.getPackageManager().getPackageInfo(context.getPackageName(), 2097152).applicationInfo.sourceDir;
        } catch (PackageManager.NameNotFoundException unused) {
            Log.w("FileApkMgr", "Could not find system container");
            return null;
        }
    }

    public final Collection l() {
        cdnl cdnlVar = cdsk.a;
        return m(-1, false, false, cdnlVar, cdnlVar);
    }

    /* JADX WARN: Code duplicated, block: B:115:0x00ba A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:116:0x00c5 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:117:0x00c2 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:122:0x009a A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:123:0x009a A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:59:0x00bc A[Catch: all -> 0x0160, TryCatch #0 {all -> 0x0160, blocks: (B:3:0x000b, B:5:0x001b, B:8:0x0023, B:10:0x002a, B:12:0x0037, B:13:0x003e, B:15:0x0044, B:20:0x0058, B:30:0x006c, B:41:0x0089, B:47:0x0094, B:48:0x009a, B:50:0x00a0, B:56:0x00b0, B:59:0x00bc, B:61:0x00c2, B:62:0x00c5, B:64:0x00d9, B:67:0x00e2, B:69:0x00f7, B:75:0x0109, B:84:0x0122, B:88:0x012d, B:91:0x013d, B:81:0x0117, B:68:0x00ec, B:36:0x007a, B:92:0x014f), top: B:98:0x000b }] */
    /* JADX WARN: Code duplicated, block: B:68:0x00ec A[Catch: all -> 0x0160, TryCatch #0 {all -> 0x0160, blocks: (B:3:0x000b, B:5:0x001b, B:8:0x0023, B:10:0x002a, B:12:0x0037, B:13:0x003e, B:15:0x0044, B:20:0x0058, B:30:0x006c, B:41:0x0089, B:47:0x0094, B:48:0x009a, B:50:0x00a0, B:56:0x00b0, B:59:0x00bc, B:61:0x00c2, B:62:0x00c5, B:64:0x00d9, B:67:0x00e2, B:69:0x00f7, B:75:0x0109, B:84:0x0122, B:88:0x012d, B:91:0x013d, B:81:0x0117, B:68:0x00ec, B:36:0x007a, B:92:0x014f), top: B:98:0x000b }] */
    /* JADX WARN: Code duplicated, block: B:77:0x010f  */
    /* JADX WARN: Code duplicated, block: B:83:0x0121  */
    /* JADX WARN: Code duplicated, block: B:86:0x0128  */
    /* JADX WARN: Code duplicated, block: B:87:0x012b  */
    /* JADX WARN: Code duplicated, block: B:90:0x013b  */
    public final Collection m(int i, boolean z, boolean z2, Set set, cdnl cdnlVar) {
        Collection arrayList;
        boolean z3;
        boolean z4;
        int iBinarySearch;
        mcu mcuVar;
        lxm lxmVar;
        lxm lxmVar2;
        int iA;
        int i2;
        int iA2;
        int iA3;
        int iA4;
        ReadWriteLock readWriteLock = e;
        readWriteLock.readLock().lock();
        try {
            lwv lwvVarD = d();
            Context context = lwvVarD.a;
            File file = lwvVarD.b;
            mct mctVar = lwvVarD.c;
            File fileJ = j(file);
            if (fileJ == null || !fileJ.isDirectory()) {
                Log.w("FileApkMgr", "Main modules directory could not be created.");
                arrayList = Collections.EMPTY_LIST;
            } else {
                arrayList = new ArrayList();
                BitSet bitSet = z2 ? new BitSet(mctVar.e.size()) : null;
                for (mcs mcsVar : mctVar.d) {
                    boolean z5 = i < 0;
                    boolean z6 = z5 || !mcsVar.e;
                    boolean z7 = z5 || !z6;
                    int i3 = mcsVar.h;
                    int iA5 = mcr.a(i3);
                    if (iA5 == 0 || iA5 != 2 || i < 0) {
                        z3 = z7;
                        z4 = z6;
                    } else if (i == mcsVar.g) {
                        z4 = false;
                        z3 = true;
                    }
                    if (!z || (iA4 = mcr.a(i3)) == 0 || iA4 != 3) {
                        for (mcu mcuVar2 : mcsVar.f) {
                            if (mcuVar2.f) {
                                if (z4) {
                                    iBinarySearch = Collections.binarySearch(mctVar.e, mcuVar2, lxi.b);
                                    if (iBinarySearch < 0) {
                                        if (bitSet == null) {
                                            if (!bitSet.get(iBinarySearch)) {
                                                bitSet.set(iBinarySearch);
                                            }
                                        }
                                        mcuVar = (mcu) mctVar.e.get(iBinarySearch);
                                        File fileB = lxi.b(fileJ, mcuVar);
                                        if (!mcuVar.g.isEmpty() || mcuVar.h.isEmpty()) {
                                            String strValueOf = String.valueOf(mcuVar.e);
                                            lxmVar = new lxm(strValueOf, strValueOf);
                                        } else {
                                            lxmVar = new lxm(mcuVar.g, mcuVar.h);
                                        }
                                        lxmVar2 = lxmVar;
                                        int i4 = mcsVar.h;
                                        iA = mcr.a(i4);
                                        i2 = 999;
                                        if (iA == 0 || iA != 6) {
                                            iA3 = mcr.a(i4);
                                            if (iA3 == 0 && iA3 == 4) {
                                                if (!set.contains(mcsVar.i)) {
                                                }
                                            }
                                            if (cdnlVar.contains(lxmVar2)) {
                                                i2 = 500;
                                            } else {
                                                i2 = 0;
                                            }
                                        }
                                        String absolutePath = fileB.getAbsolutePath();
                                        iA2 = mcr.a(mcsVar.h);
                                        if (iA2 == 0) {
                                            iA2 = 1;
                                        }
                                        arrayList.add(new lwp(context, i2, absolutePath, iA2, mcsVar.c, lxmVar2, lvm.b()));
                                    }
                                }
                            } else if (z3) {
                                iBinarySearch = Collections.binarySearch(mctVar.e, mcuVar2, lxi.b);
                                if (iBinarySearch < 0) {
                                    if (bitSet == null) {
                                        if (!bitSet.get(iBinarySearch)) {
                                            bitSet.set(iBinarySearch);
                                        }
                                    }
                                    mcuVar = (mcu) mctVar.e.get(iBinarySearch);
                                    File fileB2 = lxi.b(fileJ, mcuVar);
                                    if (mcuVar.g.isEmpty()) {
                                        String strValueOf2 = String.valueOf(mcuVar.e);
                                        lxmVar = new lxm(strValueOf2, strValueOf2);
                                    } else {
                                        String strValueOf3 = String.valueOf(mcuVar.e);
                                        lxmVar = new lxm(strValueOf3, strValueOf3);
                                    }
                                    lxmVar2 = lxmVar;
                                    int i5 = mcsVar.h;
                                    iA = mcr.a(i5);
                                    i2 = 999;
                                    if (iA == 0) {
                                        String absolutePath2 = fileB2.getAbsolutePath();
                                        iA2 = mcr.a(mcsVar.h);
                                        if (iA2 == 0) {
                                            iA2 = 1;
                                        }
                                        arrayList.add(new lwp(context, i2, absolutePath2, iA2, mcsVar.c, lxmVar2, lvm.b()));
                                    }
                                    iA3 = mcr.a(i5);
                                    if (iA3 == 0) {
                                        if (cdnlVar.contains(lxmVar2)) {
                                            i2 = 500;
                                        } else {
                                            i2 = 0;
                                        }
                                    } else if (!set.contains(mcsVar.i)) {
                                        if (cdnlVar.contains(lxmVar2)) {
                                            i2 = 500;
                                        } else {
                                            i2 = 0;
                                        }
                                    }
                                    String absolutePath3 = fileB2.getAbsolutePath();
                                    iA2 = mcr.a(mcsVar.h);
                                    if (iA2 == 0) {
                                        iA2 = 1;
                                    }
                                    arrayList.add(new lwp(context, i2, absolutePath3, iA2, mcsVar.c, lxmVar2, lvm.b()));
                                }
                            }
                        }
                    }
                }
            }
            readWriteLock.readLock().unlock();
            return arrayList;
        } catch (Throwable th) {
            e.readLock().unlock();
            throw th;
        }
    }

    public final List n() {
        List arrayList;
        int iA;
        ReadWriteLock readWriteLock = e;
        readWriteLock.readLock().lock();
        try {
            lwv lwvVarD = d();
            File file = lwvVarD.b;
            mct mctVar = lwvVarD.c;
            File fileJ = j(file);
            if (fileJ == null || !fileJ.isDirectory()) {
                Log.w("FileApkMgr", "Main modules directory could not be created.");
                arrayList = Collections.EMPTY_LIST;
            } else {
                arrayList = new ArrayList();
                for (mcs mcsVar : mctVar.d) {
                    if (mcsVar.j && (iA = mcr.a(mcsVar.h)) != 0 && iA == 4) {
                        arrayList.add(mcsVar.i);
                    }
                }
            }
            readWriteLock.readLock().unlock();
            return arrayList;
        } catch (Throwable th) {
            e.readLock().unlock();
            throw th;
        }
    }

    public final void o() {
        Intent intent = new Intent("com.google.android.chimera.FileApkManager.DELETE_UNUSED_FILEAPKS");
        Context context = this.a;
        context.startService(intent.setPackage(context.getPackageName()));
    }

    public final void p() {
        Log.i("FileApkMgr", "Extracting modules...");
        t(new mgm(), false, new mgi(new mgh() { // from class: mgf
            @Override // defpackage.mgh
            public final void a(List list) {
            }
        }, new cgsn()));
        Log.i("FileApkMgr", "Extracting modules completed");
        if (Build.VERSION.SDK_INT < 24) {
            Log.i("FileApkMgr", "Optimizing modules...");
            u(true);
            Log.i("FileApkMgr", "Optimizing modules completed");
        }
    }

    public final boolean q(Set set, mgi mgiVar, boolean z) {
        mgn mgnVarD = lvm.d();
        lvm.b();
        return r(mgnVarD, set, z, lvk.a(), mgiVar);
    }

    final boolean r(mgn mgnVar, Set set, boolean z, boolean z2, mgi mgiVar) throws Throwable {
        File file;
        boolean zM;
        File[] fileArr;
        boolean z3;
        int i;
        boolean z4;
        int iK;
        int iA;
        cdmh cdmhVarG;
        boolean z5;
        boolean z6;
        int i2 = 0;
        if (b()) {
            return false;
        }
        Context context = this.a;
        lvz lvzVar = new lvz(context, lvm.b());
        boolean z7 = true;
        if (set != null) {
            cdbx.o(!set.contains(lvzVar));
        }
        synchronized (f) {
            try {
                File fileI = i();
                if (fileI != null && fileI.isDirectory()) {
                    mct mctVarG = g();
                    Object obj = null;
                    cqwh cqwhVar = (cqwh) mctVarG.hr(5, null);
                    cqwhVar.M(mctVarG);
                    try {
                        if (z) {
                            zM = y(cqwhVar, fileI, lvzVar, set, mgnVar);
                            file = fileI;
                            cqwhVar = cqwhVar;
                        } else {
                            file = fileI;
                            zM = lxi.m(cqwhVar, lvzVar, set);
                        }
                        boolean zW = zM | w(mgnVar, cqwhVar, lvzVar, file, z2, mgiVar);
                        String strK = k();
                        if (strK != null) {
                            File parentFile = new File(strK).getParentFile();
                            if (parentFile == null) {
                                Log.e("FileApkMgr", "Failed fetching parent directory of null");
                            } else {
                                File file2 = new File(parentFile, "m/independent");
                                if (file2.isDirectory()) {
                                    File[] fileArrListFiles = file2.listFiles();
                                    if (fileArrListFiles == null) {
                                        Log.e("FileApkMgr", a.b(file2, "Failed to list independent module files in ", "."));
                                    } else {
                                        fileArr = fileArrListFiles;
                                    }
                                } else {
                                    file2.toString();
                                }
                            }
                            fileArr = null;
                        } else {
                            fileArr = null;
                        }
                        if (fileArr == null) {
                            z3 = false;
                        } else {
                            Arrays.sort(fileArr);
                            int length = fileArr.length;
                            int i3 = 0;
                            z3 = false;
                            while (i3 < length) {
                                File file3 = fileArr[i3];
                                boolean z8 = z7;
                                if (file3.getName().endsWith(".apk")) {
                                    PackageInfo packageArchiveInfo = context.getPackageManager().getPackageArchiveInfo(file3.getAbsolutePath(), i2);
                                    if (packageArchiveInfo == null) {
                                        Log.w("FileApkMgr", "Failed fetching package info for ".concat(String.valueOf(file3.getAbsolutePath())));
                                        fileArr = fileArr;
                                    } else {
                                        cqwh cqwhVarV = mcs.a.v();
                                        String string = Uri.fromFile(file3).toString();
                                        if (!cqwhVarV.b.N()) {
                                            cqwhVarV.J();
                                        }
                                        mcs mcsVar = (mcs) cqwhVarV.b;
                                        string.getClass();
                                        mcsVar.b |= 1;
                                        mcsVar.c = string;
                                        int iBinarySearch = Collections.binarySearch(DesugarCollections.unmodifiableList(((mct) cqwhVar.b).d), (mcs) cqwhVarV.F(), lxi.c);
                                        if (iBinarySearch < 0) {
                                            iK = lxi.k(cqwhVar, iBinarySearch, (mcs) cqwhVarV.F());
                                            z4 = z8;
                                        } else {
                                            mcs mcsVarAk = cqwhVar.ak(iBinarySearch);
                                            cqwhVarV = (cqwh) mcsVarAk.hr(5, obj);
                                            cqwhVarV.M(mcsVarAk);
                                            mcs mcsVar2 = (mcs) cqwhVarV.F();
                                            String str = packageArchiveInfo.packageName;
                                            int i4 = packageArchiveInfo.versionCode;
                                            if (mcsVar2.e) {
                                                i = iBinarySearch;
                                                if (file3.lastModified() == mcsVar2.d && i4 == mcsVar2.g && str.equals(mcsVar2.i) && (iA = mcr.a(mcsVar2.h)) != 0 && iA == 5) {
                                                    z4 = false;
                                                }
                                                iK = i;
                                            } else {
                                                i = iBinarySearch;
                                            }
                                            z4 = z8;
                                            iK = i;
                                        }
                                        if (z4) {
                                            file3.getAbsolutePath();
                                            if (!cqwhVarV.b.N()) {
                                                cqwhVarV.J();
                                            }
                                            mcs mcsVar3 = (mcs) cqwhVarV.b;
                                            mcsVar3.h = 4;
                                            mcsVar3.b |= 16;
                                            long jLastModified = file3.lastModified();
                                            if (!cqwhVarV.b.N()) {
                                                cqwhVarV.J();
                                            }
                                            mcs mcsVar4 = (mcs) cqwhVarV.b;
                                            mcsVar4.b |= 2;
                                            mcsVar4.d = jLastModified;
                                            int i5 = packageArchiveInfo.versionCode;
                                            if (!cqwhVarV.b.N()) {
                                                cqwhVarV.J();
                                            }
                                            mcs mcsVar5 = (mcs) cqwhVarV.b;
                                            mcsVar5.b |= 8;
                                            mcsVar5.g = i5;
                                            String str2 = packageArchiveInfo.packageName;
                                            if (!cqwhVarV.b.N()) {
                                                cqwhVarV.J();
                                            }
                                            cqwn cqwnVar = cqwhVarV.b;
                                            mcs mcsVar6 = (mcs) cqwnVar;
                                            str2.getClass();
                                            mcsVar6.b |= 32;
                                            mcsVar6.i = str2;
                                            if (!cqwnVar.N()) {
                                                cqwhVarV.J();
                                            }
                                            cqwn cqwnVar2 = cqwhVarV.b;
                                            mcs mcsVar7 = (mcs) cqwnVar2;
                                            mcsVar7.b |= 4;
                                            mcsVar7.e = false;
                                            if (!cqwnVar2.N()) {
                                                cqwhVarV.J();
                                            }
                                            ((mcs) cqwhVarV.b).f = cqyk.a;
                                            int i6 = iK;
                                            File file4 = file;
                                            cqwh cqwhVar2 = cqwhVarV;
                                            cqwh cqwhVar3 = cqwhVar;
                                            boolean zX = x(mgnVar, z2, cqwhVar3, cqwhVar2, i6, Collections.singletonList(new lxb(file3)), file4, null);
                                            cqwhVar = cqwhVar3;
                                            file = file4;
                                            if (!zX || (lvm.b().f() && !((mcs) cqwhVar2.b).e)) {
                                                Log.e("FileApkMgr", "Failed staging " + file3.getAbsolutePath() + ", skipping");
                                            }
                                            cqwhVar.ao(i6, (mcs) cqwhVar2.F());
                                            z3 = z8;
                                        } else {
                                            file3.getAbsolutePath();
                                        }
                                    }
                                } else {
                                    fileArr = fileArr;
                                }
                                i3++;
                                length = length;
                                z7 = z8;
                                i2 = 0;
                                obj = null;
                                fileArr = fileArr;
                            }
                        }
                        boolean z9 = z7;
                        boolean zW2 = zW | z3;
                        if (lvm.b().d()) {
                            int i7 = cdmh.d;
                            cdmc cdmcVar = new cdmc();
                            if (lvm.b().d()) {
                                lvm.b();
                                cdmh cdmhVarO = cdmh.o(TextUtils.split((String) xym.h.i(), ":"));
                                int i8 = ((cdse) cdmhVarO).c;
                                for (int i9 = 0; i9 < i8; i9++) {
                                    cdmcVar.i(new lxc((String) cdmhVarO.get(i9)));
                                }
                                cdmhVarG = cdmcVar.g();
                            } else {
                                cdmhVarG = cdmcVar.g();
                            }
                            cdmh cdmhVar = cdmhVarG;
                            if (cdmhVar.isEmpty()) {
                                z5 = false;
                            } else {
                                long jCurrentTimeMillis = System.currentTimeMillis();
                                int i10 = ((cdse) cdmhVar).c;
                                z5 = false;
                                for (int i11 = 0; i11 < i10; i11++) {
                                    lxc lxcVar = (lxc) cdmhVar.get(i11);
                                    cqwh cqwhVarV2 = mcs.a.v();
                                    String string2 = lxcVar.d().toString();
                                    if (!cqwhVarV2.b.N()) {
                                        cqwhVarV2.J();
                                    }
                                    mcs mcsVar8 = (mcs) cqwhVarV2.b;
                                    string2.getClass();
                                    mcsVar8.b |= 1;
                                    mcsVar8.c = string2;
                                    int iBinarySearch2 = Collections.binarySearch(DesugarCollections.unmodifiableList(((mct) cqwhVar.b).d), (mcs) cqwhVarV2.F(), lxi.c);
                                    if (iBinarySearch2 < 0) {
                                        iBinarySearch2 = lxi.k(cqwhVar, iBinarySearch2, (mcs) cqwhVarV2.F());
                                        z6 = z9;
                                    } else {
                                        z6 = false;
                                    }
                                    if (z6) {
                                        String.valueOf(lxcVar.d());
                                        if (!cqwhVarV2.b.N()) {
                                            cqwhVarV2.J();
                                        }
                                        cqwn cqwnVar3 = cqwhVarV2.b;
                                        mcs mcsVar9 = (mcs) cqwnVar3;
                                        mcsVar9.h = 5;
                                        mcsVar9.b |= 16;
                                        if (!cqwnVar3.N()) {
                                            cqwhVarV2.J();
                                        }
                                        cqwn cqwnVar4 = cqwhVarV2.b;
                                        mcs mcsVar10 = (mcs) cqwnVar4;
                                        mcsVar10.b |= 2;
                                        mcsVar10.d = jCurrentTimeMillis;
                                        if (!cqwnVar4.N()) {
                                            cqwhVarV2.J();
                                        }
                                        cqwn cqwnVar5 = cqwhVarV2.b;
                                        mcs mcsVar11 = (mcs) cqwnVar5;
                                        mcsVar11.b |= 8;
                                        mcsVar11.g = 0;
                                        if (!cqwnVar5.N()) {
                                            cqwhVarV2.J();
                                        }
                                        cqwn cqwnVar6 = cqwhVarV2.b;
                                        mcs mcsVar12 = (mcs) cqwnVar6;
                                        mcsVar12.b |= 32;
                                        mcsVar12.i = "com.google.android.gms.test";
                                        if (!cqwnVar6.N()) {
                                            cqwhVarV2.J();
                                        }
                                        cqwn cqwnVar7 = cqwhVarV2.b;
                                        mcs mcsVar13 = (mcs) cqwnVar7;
                                        mcsVar13.b |= 4;
                                        mcsVar13.e = false;
                                        if (!cqwnVar7.N()) {
                                            cqwhVarV2.J();
                                        }
                                        ((mcs) cqwhVarV2.b).f = cqyk.a;
                                        File file5 = file;
                                        cqwh cqwhVar4 = cqwhVar;
                                        cqwhVar = cqwhVar4;
                                        file = file5;
                                        if (!x(mgnVar, z2, cqwhVar4, cqwhVarV2, iBinarySearch2, cdmh.p(lxcVar), file5, null) || (lvm.b().f() && !((mcs) cqwhVarV2.b).e)) {
                                            Log.e("FileApkMgr", "Failed staging " + String.valueOf(lxcVar.d()) + ", skipping");
                                        }
                                        cqwhVar.ao(iBinarySearch2, (mcs) cqwhVarV2.F());
                                        z5 = z9;
                                    } else {
                                        String.valueOf(lxcVar.d());
                                    }
                                }
                            }
                            zW2 |= z5;
                        }
                        if (set != null) {
                            Iterator it = set.iterator();
                            while (it.hasNext()) {
                                zW2 |= w(mgnVar, cqwhVar, (lxn) it.next(), file, z2, null);
                            }
                        }
                        if (!zW2 && !lxi.l(cqwhVar)) {
                            return false;
                        }
                        if (s(this.b, (mct) cqwhVar.F(), z9)) {
                            return true;
                        }
                        Log.e("FileApkMgr", "Failed to write config file");
                        return false;
                    } catch (Throwable th) {
                        th = th;
                        throw th;
                    }
                }
                Log.e("FileApkMgr", "Failed to get module files directory");
                return false;
            } catch (Throwable th2) {
                th = th2;
            }
        }
    }

    public final boolean s(File file, mct mctVar, boolean z) {
        long jA = lvp.a(mctVar.r(), new File(file, "pending_fileapks.pb"), new File(file, "current_fileapks.pb"), false);
        boolean zI = brxg.i();
        boolean z2 = jA > 0;
        if (zI && z && z2) {
            this.d = true;
        }
        return z2;
    }

    public final boolean t(mgn mgnVar, boolean z, mgi mgiVar) {
        return r(mgnVar, null, false, z, mgiVar);
    }

    public final void u(boolean z) {
        z(z, false);
    }

    public final void v(mcc mccVar, File file, File file2, cqwh cqwhVar, boolean z) {
        File parentFile;
        SparseBooleanArray sparseBooleanArray = new SparseBooleanArray();
        int iE = mccVar.e();
        mcd mcdVar = new mcd();
        mca mcaVar = new mca();
        for (int i = 0; i < iE; i++) {
            mccVar.j(mcdVar, i);
            mccVar.g(mcaVar, mcdVar.aE());
            if (mcaVar.a() == 3 && (parentFile = new File(mcaVar.l()).getParentFile()) != null) {
                try {
                    sparseBooleanArray.put(Integer.parseInt(parentFile.getName(), 16), true);
                } catch (NumberFormatException unused) {
                }
            }
        }
        Iterator it = DesugarCollections.unmodifiableList(((mct) cqwhVar.b).d).iterator();
        while (it.hasNext()) {
            for (mcu mcuVar : ((mcs) it.next()).f) {
                boolean z2 = mcuVar.f;
                sparseBooleanArray.put(mcuVar.e, true);
            }
        }
        ArrayList arrayList = new ArrayList(((mct) cqwhVar.b).e.size());
        boolean z3 = false;
        for (mcu mcuVar2 : DesugarCollections.unmodifiableList(((mct) cqwhVar.b).e)) {
            if (sparseBooleanArray.get(mcuVar2.e)) {
                int i2 = mcuVar2.e;
                arrayList.add(mcuVar2);
            } else {
                int i3 = mcuVar2.e;
                z3 = true;
            }
        }
        if (z3) {
            if (!cqwhVar.b.N()) {
                cqwhVar.J();
            }
            ((mct) cqwhVar.b).e = cqyk.a;
            cqwhVar.am(arrayList);
            if (z && !s(file2, (mct) cqwhVar.F(), false)) {
                Log.e("FileApkMgr", "Failed to update config file");
            }
        }
        File[] fileArrListFiles = file.listFiles();
        if (fileArrListFiles != null) {
            for (File file3 : fileArrListFiles) {
                if (file3.isDirectory()) {
                    String name = file3.getName();
                    if (!name.startsWith("c-")) {
                        try {
                            if (!sparseBooleanArray.get(Integer.parseInt(name, 16))) {
                                Log.i("FileApkMgr", "Deleting stale module: ".concat(String.valueOf(name)));
                                File fileA = lxi.a(file, file3);
                                if (fileA != null) {
                                    lxj.e(fileA);
                                }
                            }
                        } catch (NumberFormatException unused2) {
                        }
                    } else if (!lxj.e(file3)) {
                        Log.w("FileApkMgr", "Failed to delete condemned module: ".concat(String.valueOf(name)));
                    }
                }
            }
            return;
        }
        Log.w("FileApkMgr", "Main module directory could not be listed.");
        File fileA2 = lxi.a(file.getParentFile(), file);
        if (fileA2 == null) {
            return;
        }
        i();
        if (!file.isDirectory()) {
            Log.w("FileApkMgr", "Main modules directory could not be created.");
        } else {
            if (fileA2.renameTo(new File(file, fileA2.getName()))) {
                return;
            }
            Log.e("FileApkMgr", "Failed to rename condemned module directory.");
            if (lxj.e(fileA2)) {
                return;
            }
            Log.e("FileApkMgr", "Failed to delete condemned module directory.");
        }
    }

    /* JADX WARN: Code duplicated, block: B:103:0x0281  */
    /* JADX WARN: Code duplicated, block: B:106:0x0295 A[Catch: NameNotFoundException | IOException | mbn -> 0x02be, mbn -> 0x02c0, NameNotFoundException -> 0x02c2, TryCatch #3 {NameNotFoundException | IOException | mbn -> 0x02be, blocks: (B:104:0x0285, B:106:0x0295, B:108:0x029b, B:110:0x02a5, B:113:0x02b6, B:114:0x02bd), top: B:127:0x0285 }] */
    /* JADX WARN: Code duplicated, block: B:108:0x029b A[Catch: NameNotFoundException | IOException | mbn -> 0x02be, mbn -> 0x02c0, NameNotFoundException -> 0x02c2, TryCatch #3 {NameNotFoundException | IOException | mbn -> 0x02be, blocks: (B:104:0x0285, B:106:0x0295, B:108:0x029b, B:110:0x02a5, B:113:0x02b6, B:114:0x02bd), top: B:127:0x0285 }] */
    /* JADX WARN: Code duplicated, block: B:110:0x02a5 A[Catch: NameNotFoundException | IOException | mbn -> 0x02be, mbn -> 0x02c0, NameNotFoundException -> 0x02c2, TRY_LEAVE, TryCatch #3 {NameNotFoundException | IOException | mbn -> 0x02be, blocks: (B:104:0x0285, B:106:0x0295, B:108:0x029b, B:110:0x02a5, B:113:0x02b6, B:114:0x02bd), top: B:127:0x0285 }] */
    /* JADX WARN: Code duplicated, block: B:113:0x02b6 A[Catch: NameNotFoundException | IOException | mbn -> 0x02be, mbn -> 0x02c0, NameNotFoundException -> 0x02c2, TRY_ENTER, TryCatch #3 {NameNotFoundException | IOException | mbn -> 0x02be, blocks: (B:104:0x0285, B:106:0x0295, B:108:0x029b, B:110:0x02a5, B:113:0x02b6, B:114:0x02bd), top: B:127:0x0285 }] */
    /* JADX WARN: Code duplicated, block: B:136:0x02ad A[SYNTHETIC] */
    /* JADX WARN: Instruction removed from duplicated block: B:106:0x0295, please report this as an issue */
    final boolean w(mgn mgnVar, cqwh cqwhVar, lxn lxnVar, File file, boolean z, mgi mgiVar) {
        int iK;
        cqwh cqwhVar2;
        lxd lxdVar;
        AssetManager assets;
        String[] list;
        String str;
        String strU = lxnVar.u();
        if (strU != null) {
            try {
                lzk lzkVarE = lxnVar.e();
                String str2 = lzkVarE.g;
                long j = lzkVarE.e;
                int i = lzkVarE.i;
                cqwh cqwhVarV = mcs.a.v();
                if (!cqwhVarV.b.N()) {
                    cqwhVarV.J();
                }
                mcs mcsVar = (mcs) cqwhVarV.b;
                boolean zX = true;
                mcsVar.b |= 1;
                mcsVar.c = strU;
                int iBinarySearch = Collections.binarySearch(DesugarCollections.unmodifiableList(((mct) cqwhVar.b).d), (mcs) cqwhVarV.F(), lxi.c);
                int i2 = 4;
                if (iBinarySearch < 0) {
                    if (!cqwhVarV.b.N()) {
                        cqwhVarV.J();
                    }
                    cqwn cqwnVar = cqwhVarV.b;
                    mcs mcsVar2 = (mcs) cqwnVar;
                    mcsVar2.b |= 2;
                    mcsVar2.d = j;
                    if (!cqwnVar.N()) {
                        cqwhVarV.J();
                    }
                    cqwn cqwnVar2 = cqwhVarV.b;
                    mcs mcsVar3 = (mcs) cqwnVar2;
                    mcsVar3.b |= 8;
                    mcsVar3.g = i;
                    int iA = lzh.a(lzkVarE.c);
                    if (iA != 0 && iA == 2) {
                        i2 = 2;
                    }
                    if (!cqwnVar2.N()) {
                        cqwhVarV.J();
                    }
                    cqwn cqwnVar3 = cqwhVarV.b;
                    mcs mcsVar4 = (mcs) cqwnVar3;
                    mcsVar4.h = i2 - 1;
                    mcsVar4.b |= 16;
                    if (!cqwnVar3.N()) {
                        cqwhVarV.J();
                    }
                    cqwn cqwnVar4 = cqwhVarV.b;
                    mcs mcsVar5 = (mcs) cqwnVar4;
                    str2.getClass();
                    mcsVar5.b |= 32;
                    mcsVar5.i = str2;
                    boolean z2 = lxnVar instanceof lxk;
                    if (!cqwnVar4.N()) {
                        cqwhVarV.J();
                    }
                    mcs mcsVar6 = (mcs) cqwhVarV.b;
                    mcsVar6.b |= 64;
                    mcsVar6.j = z2;
                    iK = lxi.k(cqwhVar, iBinarySearch, (mcs) cqwhVarV.F());
                    cqwhVar2 = cqwhVarV;
                } else {
                    mcs mcsVarAk = cqwhVar.ak(iBinarySearch);
                    cqwh cqwhVar3 = (cqwh) mcsVarAk.hr(5, null);
                    cqwhVar3.M(mcsVarAk);
                    mcs mcsVar7 = (mcs) cqwhVar3.b;
                    if (j != mcsVar7.d || i != mcsVar7.g || !str2.equals(mcsVar7.i)) {
                        if (!cqwhVar3.b.N()) {
                            cqwhVar3.J();
                        }
                        cqwn cqwnVar5 = cqwhVar3.b;
                        mcs mcsVar8 = (mcs) cqwnVar5;
                        mcsVar8.b |= 2;
                        mcsVar8.d = j;
                        if (!cqwnVar5.N()) {
                            cqwhVar3.J();
                        }
                        cqwn cqwnVar6 = cqwhVar3.b;
                        mcs mcsVar9 = (mcs) cqwnVar6;
                        mcsVar9.b |= 8;
                        mcsVar9.g = i;
                        int iA2 = lzh.a(lzkVarE.c);
                        int i3 = (iA2 == 0 || iA2 != 2) ? 4 : 2;
                        if (!cqwnVar6.N()) {
                            cqwhVar3.J();
                        }
                        cqwn cqwnVar7 = cqwhVar3.b;
                        mcs mcsVar10 = (mcs) cqwnVar7;
                        mcsVar10.h = i3 - 1;
                        mcsVar10.b |= 16;
                        if (!cqwnVar7.N()) {
                            cqwhVar3.J();
                        }
                        cqwn cqwnVar8 = cqwhVar3.b;
                        mcs mcsVar11 = (mcs) cqwnVar8;
                        str2.getClass();
                        mcsVar11.b |= 32;
                        mcsVar11.i = str2;
                        boolean z3 = lxnVar instanceof lxk;
                        if (!cqwnVar8.N()) {
                            cqwhVar3.J();
                        }
                        cqwn cqwnVar9 = cqwhVar3.b;
                        mcs mcsVar12 = (mcs) cqwnVar9;
                        mcsVar12.b |= 64;
                        mcsVar12.j = z3;
                        if (!mcsVar12.e) {
                            Iterator it = DesugarCollections.unmodifiableList(mcsVar12.f).iterator();
                            while (it.hasNext()) {
                                if (!((mcu) it.next()).f) {
                                    if (!cqwhVar3.b.N()) {
                                        cqwhVar3.J();
                                    }
                                    ((mcs) cqwhVar3.b).f = cqyk.a;
                                    break;
                                }
                            }
                        } else {
                            if (!cqwnVar9.N()) {
                                cqwhVar3.J();
                            }
                            mcs mcsVar13 = (mcs) cqwhVar3.b;
                            mcsVar13.b |= 4;
                            mcsVar13.e = false;
                            for (int i4 = 0; i4 < ((mcs) cqwhVar3.b).f.size(); i4++) {
                                mcu mcuVarAi = cqwhVar3.ai(i4);
                                cqwh cqwhVar4 = (cqwh) mcuVarAi.hr(5, null);
                                cqwhVar4.M(mcuVarAi);
                                if (!cqwhVar4.b.N()) {
                                    cqwhVar4.J();
                                }
                                mcu mcuVar = (mcu) cqwhVar4.b;
                                mcu mcuVar2 = mcu.a;
                                mcuVar.b |= 8;
                                mcuVar.f = true;
                                cqwhVar3.aj(i4, (mcu) cqwhVar4.F());
                            }
                        }
                        iK = iBinarySearch;
                        cqwhVar2 = cqwhVar3;
                        zX = true;
                    } else if (!((mcs) cqwhVar3.b).e) {
                        iK = iBinarySearch;
                        zX = false;
                        cqwhVar2 = cqwhVar3;
                    }
                }
                boolean z4 = true;
                cddt.a(!((mcs) cqwhVar2.b).e);
                ArrayList arrayList = new ArrayList();
                if (lxnVar instanceof lvz) {
                    cdmh cdmhVar = lwp.a;
                    int i5 = ((cdse) cdmhVar).c;
                    int i6 = 0;
                    do {
                        if (i6 >= i5) {
                            z4 = false;
                            break;
                        }
                        str = (String) cdmhVar.get(i6);
                        i6++;
                    } while (!(lxb.d(str, "m/container", lxnVar, arrayList) ? true : lxb.d(str, "app_chimera/m", lxnVar, arrayList)));
                    cdmh cdmhVar2 = lwp.a;
                    int i7 = ((cdse) cdmhVar2).c;
                    int i8 = 0;
                    while (i8 < i7) {
                        boolean zD = lxb.d((String) cdmhVar2.get(i8), "m/optional", lxnVar, arrayList);
                        i8++;
                        if (zD) {
                            break;
                        }
                    }
                    if (z4) {
                        lxdVar = this;
                    } else {
                        lxdVar = this;
                        Context context = lxdVar.a;
                        try {
                            assets = lxnVar.c().getAssets();
                            list = assets.list("chimera-modules");
                            if (list != null) {
                                throw new IOException("unknown error");
                            }
                            Arrays.sort(list);
                            for (String str3 : list) {
                                if (str3.endsWith(".apk")) {
                                    arrayList.add(new lwz(assets, str3));
                                }
                            }
                        } catch (PackageManager.NameNotFoundException | IOException | mbn e2) {
                            Log.e("FileApkMgr", "Error while unpacking chimera modules:".concat(String.valueOf(e2.getMessage())));
                            mcj.a().b(context, 33, e2.getMessage());
                        }
                    }
                    zX |= lxdVar.x(mgnVar, z, cqwhVar, cqwhVar2, iK, arrayList, file, mgiVar);
                } else {
                    lxdVar = this;
                    Context context2 = lxdVar.a;
                    assets = lxnVar.c().getAssets();
                    list = assets.list("chimera-modules");
                    if (list != null) {
                        throw new IOException("unknown error");
                    }
                    Arrays.sort(list);
                    while (i < r9) {
                        if (str3.endsWith(".apk")) {
                            arrayList.add(new lwz(assets, str3));
                        }
                    }
                    zX |= lxdVar.x(mgnVar, z, cqwhVar, cqwhVar2, iK, arrayList, file, mgiVar);
                }
                cqwhVar.ao(iK, (mcs) cqwhVar2.F());
                return zX;
            } catch (PackageManager.NameNotFoundException unused) {
            }
        }
        return false;
    }

    /*  JADX ERROR: Type inference failed
        jadx.core.utils.exceptions.JadxOverflowException: Type inference error: updates count limit reached with updateSeq = 25821. Try increasing type updates limit count.
        	at jadx.core.utils.ErrorsCounter.addError(ErrorsCounter.java:59)
        	at jadx.core.utils.ErrorsCounter.error(ErrorsCounter.java:31)
        	at jadx.core.dex.attributes.nodes.NotificationAttrNode.addError(NotificationAttrNode.java:19)
        	at jadx.core.dex.visitors.typeinference.TypeInferenceVisitor.visit(TypeInferenceVisitor.java:79)
        */
    public final boolean x(defpackage.mgn r35, boolean r36, defpackage.cqwh r37, defpackage.cqwh r38, int r39, java.util.List r40, java.io.File r41, defpackage.mgi r42) {
        /*
            Method dump skipped, instruction units count: 2582
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: defpackage.lxd.x(mgn, boolean, cqwh, cqwh, int, java.util.List, java.io.File, mgi):boolean");
    }

    public final boolean y(cqwh cqwhVar, File file, lvz lvzVar, Set set, mgn mgnVar) {
        ArrayList arrayList = new ArrayList(((mct) cqwhVar.b).e.size());
        boolean z = false;
        for (mcu mcuVar : DesugarCollections.unmodifiableList(((mct) cqwhVar.b).e)) {
            File fileB = lxi.b(file, mcuVar);
            Context context = this.a;
            try {
                lzk lzkVarE = new lwp(context, 0, fileB.getAbsolutePath(), 2, "", null, lvm.b()).e();
                File parentFile = fileB.getParentFile();
                cddt.e(parentFile);
                lxi.h(parentFile);
                try {
                    if (mgnVar.a(fileB)) {
                        arrayList.add(mcuVar);
                    } else {
                        Log.w("FileApkMgr", a.a(mcuVar.d, "Module signature verification failed: [", "]"));
                        mcj.a().b(context, 44, mcuVar.c + " (" + lzkVarE.i + ")");
                        lxi.a(file, lxi.c(file, mcuVar.e));
                        z = true;
                    }
                } catch (PackageManager.NameNotFoundException unused) {
                    String str = mcuVar.d;
                }
            } catch (PackageManager.NameNotFoundException unused2) {
            }
        }
        if (z) {
            if (!cqwhVar.b.N()) {
                cqwhVar.J();
            }
            ((mct) cqwhVar.b).e = cqyk.a;
            cqwhVar.am(arrayList);
        }
        return lxi.m(cqwhVar, lvzVar, set) | z;
    }

    public final void z(boolean z, boolean z2) {
        if (a()) {
            File fileI = i();
            if (fileI == null || !fileI.isDirectory()) {
                Log.e("FileApkMgr", "Failed to get module files directory");
                return;
            }
            synchronized (h) {
                ReadWriteLock readWriteLock = e;
                readWriteLock.readLock().lock();
                try {
                    mct mctVar = d().c;
                    readWriteLock.readLock().unlock();
                    if (z) {
                        for (mcs mcsVar : mctVar.d) {
                            int iA = mcr.a(mcsVar.h);
                            if (iA != 0 && iA == 2) {
                                Iterator it = mcsVar.f.iterator();
                                while (it.hasNext()) {
                                    int iBinarySearch = Collections.binarySearch(mctVar.e, (mcu) it.next(), lxi.b);
                                    if (iBinarySearch >= 0) {
                                        A(fileI, (mcu) mctVar.e.get(iBinarySearch), z2);
                                    }
                                }
                            }
                        }
                    } else {
                        Iterator it2 = mctVar.e.iterator();
                        while (it2.hasNext()) {
                            A(fileI, (mcu) it2.next(), z2);
                        }
                    }
                } catch (Throwable th) {
                    e.readLock().unlock();
                    throw th;
                }
            }
        }
    }
}
