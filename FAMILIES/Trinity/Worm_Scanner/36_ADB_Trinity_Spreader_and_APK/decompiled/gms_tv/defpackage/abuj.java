package defpackage;

import android.app.ActivityManager;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.os.Build;
import android.os.Debug;
import android.os.DropBoxManager;
import android.provider.Settings;
import android.text.TextUtils;
import android.util.Log;
import com.google.android.chimera.FragmentTransaction;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.LinkedList;

/* JADX INFO: compiled from: :com.google.android.gms@251134115@25.11.34 (080306-740024306) */
/* JADX INFO: loaded from: classes2.dex */
public final class abuj {
    private static final String[] a = {"android.", "com.android.", "dalvik.", "java.", "javax."};
    private static int b = 0;
    private static int c = 0;

    static synchronized String a(Context context, String str, String str2, int i) {
        ActivityManager.RunningAppProcessInfo runningAppProcessInfo;
        runningAppProcessInfo = new ActivityManager.RunningAppProcessInfo();
        ActivityManager.getMyMemoryState(runningAppProcessInfo);
        return b(context, str, str2, i, runningAppProcessInfo);
    }

    /* JADX WARN: Code duplicated, block: B:104:0x0173 A[EDGE_INSN: B:104:0x0173->B:60:0x0173 BREAK  A[LOOP:0: B:56:0x0169->B:105:?], SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:13:0x005d A[Catch: all -> 0x0199, PHI: r5 r6
      0x005d: PHI (r5v2 java.lang.String) = (r5v0 java.lang.String), (r5v0 java.lang.String), (r5v0 java.lang.String), (r5v1 java.lang.String) binds: [B:6:0x003d, B:12:0x0056, B:8:0x004f, B:10:0x0053] A[DONT_GENERATE, DONT_INLINE]
      0x005d: PHI (r6v3 int) = (r6v0 int), (r6v1 int), (r6v2 int), (r6v2 int) binds: [B:6:0x003d, B:12:0x0056, B:8:0x004f, B:10:0x0053] A[DONT_GENERATE, DONT_INLINE], TryCatch #5 {, blocks: (B:4:0x0007, B:7:0x003f, B:9:0x0051, B:13:0x005d, B:15:0x006b, B:17:0x0073, B:19:0x007b, B:21:0x0083, B:22:0x008d, B:23:0x0097, B:24:0x00a4, B:28:0x00b9, B:30:0x00d1, B:32:0x00d8, B:33:0x00e5, B:35:0x00f0, B:38:0x00f9, B:39:0x00fe, B:42:0x0106, B:48:0x011a, B:60:0x0173, B:74:0x018f, B:75:0x0192, B:71:0x0189, B:76:0x0193, B:45:0x0110, B:12:0x0056), top: B:93:0x0007, inners: #7, #8 }] */
    /* JADX WARN: Code duplicated, block: B:15:0x006b A[Catch: all -> 0x0199, TryCatch #5 {, blocks: (B:4:0x0007, B:7:0x003f, B:9:0x0051, B:13:0x005d, B:15:0x006b, B:17:0x0073, B:19:0x007b, B:21:0x0083, B:22:0x008d, B:23:0x0097, B:24:0x00a4, B:28:0x00b9, B:30:0x00d1, B:32:0x00d8, B:33:0x00e5, B:35:0x00f0, B:38:0x00f9, B:39:0x00fe, B:42:0x0106, B:48:0x011a, B:60:0x0173, B:74:0x018f, B:75:0x0192, B:71:0x0189, B:76:0x0193, B:45:0x0110, B:12:0x0056), top: B:93:0x0007, inners: #7, #8 }] */
    /* JADX WARN: Code duplicated, block: B:17:0x0073 A[Catch: all -> 0x0199, TryCatch #5 {, blocks: (B:4:0x0007, B:7:0x003f, B:9:0x0051, B:13:0x005d, B:15:0x006b, B:17:0x0073, B:19:0x007b, B:21:0x0083, B:22:0x008d, B:23:0x0097, B:24:0x00a4, B:28:0x00b9, B:30:0x00d1, B:32:0x00d8, B:33:0x00e5, B:35:0x00f0, B:38:0x00f9, B:39:0x00fe, B:42:0x0106, B:48:0x011a, B:60:0x0173, B:74:0x018f, B:75:0x0192, B:71:0x0189, B:76:0x0193, B:45:0x0110, B:12:0x0056), top: B:93:0x0007, inners: #7, #8 }] */
    /* JADX WARN: Code duplicated, block: B:21:0x0083 A[Catch: all -> 0x0199, TryCatch #5 {, blocks: (B:4:0x0007, B:7:0x003f, B:9:0x0051, B:13:0x005d, B:15:0x006b, B:17:0x0073, B:19:0x007b, B:21:0x0083, B:22:0x008d, B:23:0x0097, B:24:0x00a4, B:28:0x00b9, B:30:0x00d1, B:32:0x00d8, B:33:0x00e5, B:35:0x00f0, B:38:0x00f9, B:39:0x00fe, B:42:0x0106, B:48:0x011a, B:60:0x0173, B:74:0x018f, B:75:0x0192, B:71:0x0189, B:76:0x0193, B:45:0x0110, B:12:0x0056), top: B:93:0x0007, inners: #7, #8 }] */
    /* JADX WARN: Code duplicated, block: B:26:0x00b4  */
    /* JADX WARN: Code duplicated, block: B:27:0x00b7  */
    /* JADX WARN: Code duplicated, block: B:30:0x00d1 A[Catch: all -> 0x0199, TryCatch #5 {, blocks: (B:4:0x0007, B:7:0x003f, B:9:0x0051, B:13:0x005d, B:15:0x006b, B:17:0x0073, B:19:0x007b, B:21:0x0083, B:22:0x008d, B:23:0x0097, B:24:0x00a4, B:28:0x00b9, B:30:0x00d1, B:32:0x00d8, B:33:0x00e5, B:35:0x00f0, B:38:0x00f9, B:39:0x00fe, B:42:0x0106, B:48:0x011a, B:60:0x0173, B:74:0x018f, B:75:0x0192, B:71:0x0189, B:76:0x0193, B:45:0x0110, B:12:0x0056), top: B:93:0x0007, inners: #7, #8 }] */
    /* JADX WARN: Code duplicated, block: B:32:0x00d8 A[Catch: all -> 0x0199, TryCatch #5 {, blocks: (B:4:0x0007, B:7:0x003f, B:9:0x0051, B:13:0x005d, B:15:0x006b, B:17:0x0073, B:19:0x007b, B:21:0x0083, B:22:0x008d, B:23:0x0097, B:24:0x00a4, B:28:0x00b9, B:30:0x00d1, B:32:0x00d8, B:33:0x00e5, B:35:0x00f0, B:38:0x00f9, B:39:0x00fe, B:42:0x0106, B:48:0x011a, B:60:0x0173, B:74:0x018f, B:75:0x0192, B:71:0x0189, B:76:0x0193, B:45:0x0110, B:12:0x0056), top: B:93:0x0007, inners: #7, #8 }] */
    /* JADX WARN: Code duplicated, block: B:35:0x00f0 A[Catch: all -> 0x0199, TryCatch #5 {, blocks: (B:4:0x0007, B:7:0x003f, B:9:0x0051, B:13:0x005d, B:15:0x006b, B:17:0x0073, B:19:0x007b, B:21:0x0083, B:22:0x008d, B:23:0x0097, B:24:0x00a4, B:28:0x00b9, B:30:0x00d1, B:32:0x00d8, B:33:0x00e5, B:35:0x00f0, B:38:0x00f9, B:39:0x00fe, B:42:0x0106, B:48:0x011a, B:60:0x0173, B:74:0x018f, B:75:0x0192, B:71:0x0189, B:76:0x0193, B:45:0x0110, B:12:0x0056), top: B:93:0x0007, inners: #7, #8 }] */
    /* JADX WARN: Code duplicated, block: B:38:0x00f9 A[Catch: all -> 0x0199, TryCatch #5 {, blocks: (B:4:0x0007, B:7:0x003f, B:9:0x0051, B:13:0x005d, B:15:0x006b, B:17:0x0073, B:19:0x007b, B:21:0x0083, B:22:0x008d, B:23:0x0097, B:24:0x00a4, B:28:0x00b9, B:30:0x00d1, B:32:0x00d8, B:33:0x00e5, B:35:0x00f0, B:38:0x00f9, B:39:0x00fe, B:42:0x0106, B:48:0x011a, B:60:0x0173, B:74:0x018f, B:75:0x0192, B:71:0x0189, B:76:0x0193, B:45:0x0110, B:12:0x0056), top: B:93:0x0007, inners: #7, #8 }] */
    /* JADX WARN: Code duplicated, block: B:41:0x0104  */
    /* JADX WARN: Code duplicated, block: B:46:0x0117  */
    /* JADX WARN: Code duplicated, block: B:48:0x011a A[Catch: all -> 0x0199, TRY_LEAVE, TryCatch #5 {, blocks: (B:4:0x0007, B:7:0x003f, B:9:0x0051, B:13:0x005d, B:15:0x006b, B:17:0x0073, B:19:0x007b, B:21:0x0083, B:22:0x008d, B:23:0x0097, B:24:0x00a4, B:28:0x00b9, B:30:0x00d1, B:32:0x00d8, B:33:0x00e5, B:35:0x00f0, B:38:0x00f9, B:39:0x00fe, B:42:0x0106, B:48:0x011a, B:60:0x0173, B:74:0x018f, B:75:0x0192, B:71:0x0189, B:76:0x0193, B:45:0x0110, B:12:0x0056), top: B:93:0x0007, inners: #7, #8 }] */
    /* JADX WARN: Code duplicated, block: B:58:0x016f A[Catch: all -> 0x0177, IOException -> 0x017a, TRY_LEAVE, TryCatch #11 {IOException -> 0x017a, all -> 0x0177, blocks: (B:55:0x0167, B:56:0x0169, B:58:0x016f), top: B:102:0x0167 }] */
    static synchronized String b(Context context, String str, String str2, int i, ActivityManager.RunningAppProcessInfo runningAppProcessInfo) {
        StringBuilder sb;
        int i2;
        String str3;
        int i3;
        InputStreamReader inputStreamReader;
        char[] cArr;
        int i4;
        sb = new StringBuilder(1024);
        sb.append("Process: ");
        sb.append(abxl.c(str2));
        sb.append("\nPID: ");
        sb.append(runningAppProcessInfo.pid);
        sb.append("\nUID: ");
        sb.append(runningAppProcessInfo.uid);
        sb.append("\nPackage: com.google.android.gms");
        String strConcat = "25.11.34 (080306-{{cl}})";
        int i5 = 251134115;
        if (abub.b()) {
            try {
                PackageInfo packageInfoE = abzl.b(context).e(context.getPackageName(), 0);
                i5 = packageInfoE.versionCode;
                if (packageInfoE.versionName != null) {
                    strConcat = packageInfoE.versionName;
                    sb.append(" v");
                    sb.append(i5);
                    if (!TextUtils.isEmpty(strConcat)) {
                        if (strConcat.contains("(") && !strConcat.contains(")")) {
                            if (strConcat.endsWith("-")) {
                                strConcat = String.valueOf(strConcat).concat("111111111");
                            }
                            strConcat = String.valueOf(strConcat).concat(")");
                        }
                        sb.append(" (");
                        sb.append(strConcat);
                        sb.append(")");
                    }
                    sb.append("\n");
                    i2 = runningAppProcessInfo.importance;
                    sb.append("Foreground: ");
                    if (i2 <= 125) {
                        str3 = "Yes";
                    } else {
                        str3 = "No";
                    }
                    sb.append(str3);
                    sb.append("\nBuild: ");
                    sb.append(Build.FINGERPRINT);
                    sb.append("\n");
                    if (Debug.isDebuggerConnected()) {
                        sb.append("Debugger: Connected\n");
                    }
                    if (i != 0) {
                        sb.append("DD-EDD: ");
                        sb.append(i);
                        sb.append("\n");
                    }
                    sb.append("\n");
                    if (!TextUtils.isEmpty(str)) {
                        sb.append(str);
                    }
                    if (i == 134217728) {
                        sb.append("\tSuppressed: com.google.android.gms.DiagnosticNonRestartCrashException: This did not crash.\n");
                    }
                    if (abub.b()) {
                        try {
                            i3 = Settings.Secure.getInt(context.getContentResolver(), "logcat_for_system_app_crash", 0);
                        } catch (RuntimeException e) {
                            Log.e("CrashUtils", "Error detecting allowed logcat lines.", e);
                            i3 = 0;
                        }
                    } else {
                        i3 = 0;
                    }
                    if (i3 > 0) {
                        sb.append("\n");
                        InputStreamReader inputStreamReader2 = null;
                        try {
                            try {
                                try {
                                    Process processStart = new ProcessBuilder("/system/bin/logcat", "-v", "time", "-b", "events", "-b", "system", "-b", "main", "-b", "crash", "-t", String.valueOf(i3)).redirectErrorStream(true).start();
                                    try {
                                        processStart.getOutputStream().close();
                                    } catch (IOException unused) {
                                    }
                                    try {
                                        processStart.getErrorStream().close();
                                    } catch (IOException unused2) {
                                    }
                                    inputStreamReader = new InputStreamReader(processStart.getInputStream());
                                    try {
                                        cArr = new char[FragmentTransaction.TRANSIT_EXIT_MASK];
                                        while (true) {
                                            i4 = inputStreamReader.read(cArr);
                                            if (i4 <= 0) {
                                                break;
                                            }
                                            sb.append(cArr, 0, i4);
                                        }
                                        inputStreamReader.close();
                                    } catch (IOException e2) {
                                        e = e2;
                                        inputStreamReader2 = inputStreamReader;
                                        Log.e("CrashUtils", "Error running logcat", e);
                                        if (inputStreamReader2 != null) {
                                            inputStreamReader2.close();
                                        }
                                        return sb.toString();
                                    } catch (Throwable th) {
                                        th = th;
                                        inputStreamReader2 = inputStreamReader;
                                        if (inputStreamReader2 != null) {
                                            try {
                                                inputStreamReader2.close();
                                            } catch (IOException unused3) {
                                            }
                                        }
                                        throw th;
                                    }
                                } catch (IOException unused4) {
                                }
                            } catch (IOException e3) {
                                e = e3;
                            }
                        } catch (Throwable th2) {
                            th = th2;
                        }
                    }
                } else {
                    sb.append(" v");
                    sb.append(i5);
                    if (!TextUtils.isEmpty(strConcat)) {
                        if (strConcat.contains("(")) {
                            if (strConcat.endsWith("-")) {
                                strConcat = String.valueOf(strConcat).concat("111111111");
                            }
                            strConcat = String.valueOf(strConcat).concat(")");
                        }
                        sb.append(" (");
                        sb.append(strConcat);
                        sb.append(")");
                    }
                    sb.append("\n");
                    i2 = runningAppProcessInfo.importance;
                    sb.append("Foreground: ");
                    if (i2 <= 125) {
                        str3 = "Yes";
                    } else {
                        str3 = "No";
                    }
                    sb.append(str3);
                    sb.append("\nBuild: ");
                    sb.append(Build.FINGERPRINT);
                    sb.append("\n");
                    if (Debug.isDebuggerConnected()) {
                        sb.append("Debugger: Connected\n");
                    }
                    if (i != 0) {
                        sb.append("DD-EDD: ");
                        sb.append(i);
                        sb.append("\n");
                    }
                    sb.append("\n");
                    if (!TextUtils.isEmpty(str)) {
                        sb.append(str);
                    }
                    if (i == 134217728) {
                        sb.append("\tSuppressed: com.google.android.gms.DiagnosticNonRestartCrashException: This did not crash.\n");
                    }
                    if (abub.b()) {
                        i3 = Settings.Secure.getInt(context.getContentResolver(), "logcat_for_system_app_crash", 0);
                    } else {
                        i3 = 0;
                    }
                    if (i3 > 0) {
                        sb.append("\n");
                        InputStreamReader inputStreamReader3 = null;
                        Process processStart2 = new ProcessBuilder("/system/bin/logcat", "-v", "time", "-b", "events", "-b", "system", "-b", "main", "-b", "crash", "-t", String.valueOf(i3)).redirectErrorStream(true).start();
                        processStart2.getOutputStream().close();
                        processStart2.getErrorStream().close();
                        inputStreamReader = new InputStreamReader(processStart2.getInputStream());
                        cArr = new char[FragmentTransaction.TRANSIT_EXIT_MASK];
                        while (true) {
                            i4 = inputStreamReader.read(cArr);
                            if (i4 <= 0) {
                                break;
                                break;
                            }
                            sb.append(cArr, 0, i4);
                        }
                        inputStreamReader.close();
                    }
                }
            } catch (Exception e4) {
                Log.w("CrashUtils", "Error while trying to get the package information! Using static version.", e4);
            }
        } else {
            sb.append(" v");
            sb.append(i5);
            if (!TextUtils.isEmpty(strConcat)) {
                if (strConcat.contains("(")) {
                    if (strConcat.endsWith("-")) {
                        strConcat = String.valueOf(strConcat).concat("111111111");
                    }
                    strConcat = String.valueOf(strConcat).concat(")");
                }
                sb.append(" (");
                sb.append(strConcat);
                sb.append(")");
            }
            sb.append("\n");
            i2 = runningAppProcessInfo.importance;
            sb.append("Foreground: ");
            if (i2 <= 125) {
                str3 = "Yes";
            } else {
                str3 = "No";
            }
            sb.append(str3);
            sb.append("\nBuild: ");
            sb.append(Build.FINGERPRINT);
            sb.append("\n");
            if (Debug.isDebuggerConnected()) {
                sb.append("Debugger: Connected\n");
            }
            if (i != 0) {
                sb.append("DD-EDD: ");
                sb.append(i);
                sb.append("\n");
            }
            sb.append("\n");
            if (!TextUtils.isEmpty(str)) {
                sb.append(str);
            }
            if (i == 134217728) {
                sb.append("\tSuppressed: com.google.android.gms.DiagnosticNonRestartCrashException: This did not crash.\n");
            }
            if (abub.b()) {
                i3 = Settings.Secure.getInt(context.getContentResolver(), "logcat_for_system_app_crash", 0);
            } else {
                i3 = 0;
            }
            if (i3 > 0) {
                sb.append("\n");
                InputStreamReader inputStreamReader4 = null;
                Process processStart3 = new ProcessBuilder("/system/bin/logcat", "-v", "time", "-b", "events", "-b", "system", "-b", "main", "-b", "crash", "-t", String.valueOf(i3)).redirectErrorStream(true).start();
                processStart3.getOutputStream().close();
                processStart3.getErrorStream().close();
                inputStreamReader = new InputStreamReader(processStart3.getInputStream());
                cArr = new char[FragmentTransaction.TRANSIT_EXIT_MASK];
                while (true) {
                    i4 = inputStreamReader.read(cArr);
                    if (i4 <= 0) {
                        break;
                        break;
                    }
                    sb.append(cArr, 0, i4);
                }
                inputStreamReader.close();
            }
        }
        throw th;
        return sb.toString();
    }

    public static synchronized Throwable c(Throwable th) {
        return d(th, true);
    }

    public static synchronized Throwable d(Throwable th, boolean z) {
        Throwable th2;
        boolean z2;
        LinkedList linkedList = new LinkedList();
        for (Throwable cause = th; cause != null; cause = cause.getCause()) {
            linkedList.push(cause);
        }
        th2 = null;
        z2 = false;
        while (!linkedList.isEmpty()) {
            Throwable th3 = (Throwable) linkedList.pop();
            StackTraceElement[] stackTrace = th3.getStackTrace();
            ArrayList arrayList = new ArrayList();
            arrayList.add(new StackTraceElement(th3.getClass().getName(), "<filtered>", "<filtered>", 1));
            for (StackTraceElement stackTraceElement : stackTrace) {
                String className = stackTraceElement.getClassName();
                String fileName = stackTraceElement.getFileName();
                boolean z3 = (!TextUtils.isEmpty(fileName) && fileName.startsWith(":com.google.android.gms")) || abub.b();
                z2 |= z3;
                if (!z3 && !e(className)) {
                    stackTraceElement = new StackTraceElement("<filtered>", "<filtered>", "<filtered>", 1);
                }
                arrayList.add(stackTraceElement);
            }
            String string = z ? "<filtered>" : th3.toString();
            th2 = th2 == null ? new Throwable(string) : new Throwable(string, th2);
            th2.setStackTrace((StackTraceElement[]) arrayList.toArray(new StackTraceElement[0]));
        }
        if (z2) {
            return th2;
        }
        return null;
    }

    public static boolean e(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        String[] strArr = a;
        for (int i = 0; i < 5; i++) {
            if (str.startsWith(strArr[i])) {
                return true;
            }
        }
        return false;
    }

    public static void f(Context context, Throwable th) {
        h(context, th, 536870912);
    }

    public static void g(Context context, String str, String str2, int i) {
        i(context, str, str2, i, null);
    }

    public static void h(Context context, Throwable th, int i) throws Exception {
        try {
            abdo.q(context);
            if (!abub.b() && (th = c(th)) == null) {
                return;
            }
            i(context, Log.getStackTraceString(th), abww.c(), i, th);
        } catch (Exception e) {
            try {
                if (abub.b()) {
                    throw e;
                }
            } catch (Exception e2) {
                Log.e("CrashUtils", "Error determining which process we're running in!", e2);
            }
            Log.e("CrashUtils", "Error adding exception to DropBox!", e);
        }
    }

    private static synchronized void i(Context context, String str, String str2, int i, Throwable th) {
        abdo.q(context);
        if (!abxl.d(str)) {
            int iHashCode = str.hashCode();
            int iHashCode2 = th == null ? c : th.hashCode();
            if (b != iHashCode || c != iHashCode2) {
                b = iHashCode;
                c = iHashCode2;
                DropBoxManager dropBoxManager = (DropBoxManager) context.getSystemService("dropbox");
                if (dropBoxManager != null && dropBoxManager.isTagEnabled("system_app_crash")) {
                    dropBoxManager.addText("system_app_crash", a(context, str, str2, i));
                }
            }
        }
    }
}
