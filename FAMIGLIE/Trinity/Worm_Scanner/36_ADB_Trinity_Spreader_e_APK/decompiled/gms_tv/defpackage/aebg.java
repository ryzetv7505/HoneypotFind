package defpackage;

import android.os.Handler;
import android.os.Looper;
import android.text.TextUtils;
import com.google.android.gms.feedback.LogOptions;
import com.google.android.gms.feedback.ServiceDump;
import com.google.android.gms.feedback.ServiceDumpRequest;
import java.io.BufferedReader;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* JADX INFO: compiled from: :com.google.android.gms@251134115@25.11.34 (080306-740024306) */
/* JADX INFO: loaded from: classes2.dex */
public final class aebg {
    static Handler f;
    static aebe g;
    static volatile Process h;
    public static LogOptions i;
    private static final abve j = abve.b("SystemLogFetcher", abli.FEEDBACK);
    static final String[] a = {"logcat", "-d", "-v", "time"};
    static final String[] b = {"logcat", "-d", "-b", "events", "-v", "time"};
    static final String[] c = {"logcat", "-d", "-b", "radio", "-v", "time"};
    private static final String[] k = {"logcat", "-d", "-b", "system"};
    private static final String[] l = {"logcat", "-d", "-b", "main"};
    private static final String[] m = {"dumpsys", "content_capture"};
    private static final String[] n = {"dumpsys"};
    static final List d = new ArrayList();
    static final Runnable e = new aebc();

    /* JADX WARN: Code duplicated, block: B:37:0x00f5  */
    /* JADX WARN: Code duplicated, block: B:44:0x010b A[Catch: IOException -> 0x0117, TRY_LEAVE, TryCatch #0 {IOException -> 0x0117, blocks: (B:44:0x010b, B:38:0x00f7, B:40:0x0103, B:42:0x0107), top: B:126:0x00f7 }] */
    /* JADX WARN: Code duplicated, block: B:48:0x0125  */
    public static adzw a(LogOptions logOptions) {
        String[] strArr;
        String[] strArrG;
        ajt ajtVar;
        ServiceDumpRequest[] serviceDumpRequestArr;
        int length;
        ServiceDumpRequest[] serviceDumpRequestArr2;
        int i2;
        Iterator it;
        ajt ajtVar2 = new ajt();
        ajtVar2.put("event_log", h(b));
        if (logOptions == null) {
            ajtVar2.put("system_log", h(a));
        } else {
            String str = logOptions.a;
            if (TextUtils.isEmpty(str) || (cwnm.c() && str.matches(".*--file=.*"))) {
                ajtVar2.put("system_log", h(a));
            } else {
                ajtVar2.put("system_log", h((String[]) abtu.f(a, str)));
            }
            if (logOptions.b) {
                ajtVar2.put("radio_log", h(c));
            }
            if (cwgn.a.a().c() && logOptions.c) {
                ajtVar2.put("system_full_log", h(k));
            }
            if (cwgn.a.a().b() && logOptions.d) {
                ajtVar2.put("main_full_log", h(l));
            }
        }
        ajt ajtVar3 = new ajt();
        for (String str2 : ajtVar2.keySet()) {
            try {
                ajtVar3.put(str2, g((String[]) ajtVar2.get(str2), (int) cwfo.h()));
            } catch (IOException e2) {
                ((cdvx) ((cdvx) ((cdvx) j.j()).s(e2)).af((char) 1490)).x("#getLogcatLogs IOException");
            }
        }
        String[] strArr2 = (String[]) ajtVar3.get("event_log");
        String[] strArr3 = (String[]) ajtVar3.get("system_log");
        String[] strArr4 = (String[]) ajtVar3.get("radio_log");
        String[] strArr5 = (String[]) ajtVar3.get("system_full_log");
        String[] strArr6 = (String[]) ajtVar3.get("main_full_log");
        if (logOptions == null) {
            strArr = null;
            if (strArr != null) {
                strArrG = g(strArr, (int) cwfo.h());
            } else {
                strArrG = null;
            }
        } else {
            try {
                if (cwgn.a.a().a() && logOptions.e) {
                    strArr = m;
                } else {
                    strArr = null;
                }
                if (strArr != null) {
                    strArrG = g(strArr, (int) cwfo.h());
                } else {
                    strArrG = null;
                }
            } catch (IOException e3) {
                ((cdvx) ((cdvx) ((cdvx) j.j()).s(e3)).af((char) 1489)).x("#getLogs IOException");
            }
        }
        int i3 = 0;
        if (logOptions == null) {
            ajtVar = null;
        } else {
            ajtVar = new ajt();
            if (cwgn.a.a().d() && (serviceDumpRequestArr = logOptions.f) != null && (length = serviceDumpRequestArr.length) > 0) {
                int i4 = 0;
                while (i4 < length) {
                    ServiceDumpRequest serviceDumpRequest = serviceDumpRequestArr[i4];
                    int i5 = cdmh.d;
                    cdmc cdmcVar = new cdmc();
                    cdmcVar.j(n);
                    cdmcVar.i(serviceDumpRequest.b);
                    String[] strArr7 = serviceDumpRequest.c;
                    if (strArr7 == null) {
                        serviceDumpRequestArr2 = serviceDumpRequestArr;
                        i2 = i3;
                        strArr7 = new String[i2];
                    } else if (cwnm.c()) {
                        String[] strArr8 = new String[i3];
                        int length2 = strArr7.length;
                        while (true) {
                            serviceDumpRequestArr2 = serviceDumpRequestArr;
                            if (i3 >= length2) {
                                break;
                            }
                            String str3 = strArr7[i3];
                            if (!str3.matches(".*--file=.*")) {
                                strArr8 = (String[]) abtu.f(strArr8, str3);
                            }
                            i3++;
                            serviceDumpRequestArr = serviceDumpRequestArr2;
                        }
                        strArr7 = strArr8;
                        i2 = 0;
                    } else {
                        serviceDumpRequestArr2 = serviceDumpRequestArr;
                        i2 = i3;
                    }
                    cdmcVar.j(strArr7);
                    ajtVar.put(serviceDumpRequest, (String[]) cdmcVar.g().toArray(new String[i2]));
                    i4++;
                    serviceDumpRequestArr = serviceDumpRequestArr2;
                    i3 = 0;
                }
            }
        }
        ServiceDump[] serviceDumpArr = null;
        if (ajtVar != null) {
            ArrayList arrayList = new ArrayList(ajtVar.d);
            Iterator it2 = ajtVar.entrySet().iterator();
            while (it2.hasNext()) {
                Map.Entry entry = (Map.Entry) it2.next();
                ServiceDumpRequest serviceDumpRequest2 = (ServiceDumpRequest) entry.getKey();
                try {
                    int iG = cgpq.g(cwfo.a.a().q());
                    Process processStart = new ProcessBuilder((String[]) entry.getValue()).start();
                    h = processStart;
                    try {
                        InputStream inputStream = processStart.getInputStream();
                        try {
                            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                            byte[] bArr = new byte[1024];
                            int i6 = 0;
                            while (true) {
                                if (i6 >= iG) {
                                    it = it2;
                                    break;
                                }
                                int i7 = inputStream.read(bArr);
                                it = it2;
                                if (i7 == -1) {
                                    break;
                                }
                                if (i6 + i7 > iG) {
                                    i7 = iG - i6;
                                }
                                i6 += i7;
                                try {
                                    byteArrayOutputStream.write(bArr, 0, i7);
                                    it2 = it;
                                } catch (Throwable th) {
                                    th = th;
                                    Throwable th2 = th;
                                    if (inputStream != null) {
                                        try {
                                            inputStream.close();
                                        } catch (Throwable th3) {
                                            th2.addSuppressed(th3);
                                        }
                                    }
                                    throw th2;
                                }
                            }
                            byte[] bytes = byteArrayOutputStream.toByteArray();
                            if (inputStream != null) {
                                try {
                                    inputStream.close();
                                } catch (Throwable th4) {
                                    th = th4;
                                    processStart.destroy();
                                    h = null;
                                    throw th;
                                }
                            }
                            try {
                                processStart.destroy();
                                h = null;
                            } catch (IOException e4) {
                                e = e4;
                                ((cdvx) ((cdvx) ((cdvx) j.j()).s(e)).af((char) 1491)).B("#getServiceDumpsOutputs service dump command entry=%s", entry);
                                StringWriter stringWriter = new StringWriter();
                                stringWriter.append((CharSequence) "Unable to dump service: ");
                                stringWriter.append((CharSequence) serviceDumpRequest2.b);
                                stringWriter.append((CharSequence) " (");
                                stringWriter.append((CharSequence) serviceDumpRequest2.a);
                                stringWriter.append((CharSequence) ")");
                                stringWriter.append('\n');
                                e.printStackTrace(new PrintWriter(stringWriter));
                                bytes = stringWriter.toString().getBytes(StandardCharsets.UTF_8);
                            }
                            arrayList.add(new ServiceDump(serviceDumpRequest2, bytes));
                            it2 = it;
                        } catch (Throwable th5) {
                            th = th5;
                            it = it2;
                        }
                    } catch (Throwable th6) {
                        th = th6;
                        it = it2;
                    }
                } catch (IOException e5) {
                    e = e5;
                    it = it2;
                }
            }
            serviceDumpArr = (ServiceDump[]) arrayList.toArray(new ServiceDump[0]);
        }
        return new adzw(strArr2, strArr3, strArr4, strArr5, strArr6, strArrG, serviceDumpArr);
    }

    public static void b(aebf aebfVar) {
        List list = d;
        if (list.contains(aebfVar)) {
            return;
        }
        list.add(aebfVar);
    }

    public static synchronized void c() {
        if (f == null) {
            f = new ascg(Looper.getMainLooper());
        }
        aebe aebeVar = g;
        if (aebeVar != null) {
            e(aebeVar.a);
            return;
        }
        aebe aebeVar2 = new aebe();
        g = aebeVar2;
        aebeVar2.start();
        f.postDelayed(e, 15000L);
    }

    public static void d(aebf aebfVar) {
        d.remove(aebfVar);
    }

    public static void e(adzw adzwVar) {
        f.removeCallbacks(e);
        f.post(new aebd(adzwVar));
    }

    public static void f() {
        g = null;
    }

    static String[] g(String[] strArr, int i2) throws IOException {
        String line;
        Process processStart = new ProcessBuilder(strArr).start();
        h = processStart;
        try {
            InputStream inputStream = processStart.getInputStream();
            try {
                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(inputStream));
                ArrayList arrayList = new ArrayList();
                while (arrayList.size() < i2 && (line = bufferedReader.readLine()) != null) {
                    arrayList.add(line.trim());
                }
                String[] strArr2 = (String[]) arrayList.toArray(new String[0]);
                if (inputStream != null) {
                    inputStream.close();
                }
                processStart.destroy();
                h = null;
                return strArr2;
            } catch (Throwable th) {
                if (inputStream != null) {
                    try {
                        inputStream.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                }
                throw th;
            }
        } catch (Throwable th3) {
            processStart.destroy();
            h = null;
            throw th3;
        }
    }

    private static String[] h(String[] strArr) {
        return aifz.a(cwit.a.a().a()) ? (String[]) abtu.f((String[]) abtu.f(strArr, "-T"), String.valueOf(cwfo.h())) : strArr;
    }
}
