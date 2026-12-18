package defpackage;

import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.io.PrintWriter;
import java.io.Writer;
import java.util.IllegalFormatException;
import java.util.Locale;

/* JADX INFO: compiled from: :com.google.android.gms@251134115@25.11.34 (080306-740024306) */
/* JADX INFO: loaded from: classes3.dex */
public final class agna extends agnb {
    public static final abve a = abve.b("FontLog", abli.FONT_API);
    private final File b;

    public agna() {
        File file = new File("/data/local/tmp/fonts-module.log");
        this.b = true != file.exists() ? null : file;
    }

    public final String a(String str, Object... objArr) {
        try {
            return String.format(Locale.ENGLISH, str, objArr);
        } catch (IllegalFormatException unused) {
            StringBuilder sb = new StringBuilder();
            sb.append(String.format(Locale.ENGLISH, "Illegal log format [%s] args [", str));
            for (Object obj : objArr) {
                sb.append(String.format(Locale.ENGLISH, "%s ", obj));
            }
            sb.append("]");
            return sb.toString();
        }
    }

    public final void b(String str, String str2, String str3, Throwable th) {
        Writer fileWriter;
        PrintWriter printWriter;
        File file = this.b;
        if (file == null) {
            return;
        }
        Writer writer = null;
        try {
            fileWriter = new FileWriter(file, true);
            try {
                printWriter = new PrintWriter(fileWriter);
                try {
                    printWriter.append((CharSequence) (str + " " + str2 + " " + str3 + "\n"));
                    if (th != null) {
                        th.printStackTrace(printWriter);
                    }
                    printWriter.flush();
                    abvw.b(printWriter);
                    abvw.b(fileWriter);
                } catch (IOException e) {
                    e = e;
                    writer = fileWriter;
                    try {
                        agnb.g("FontsLogger", e, "Unable to write %s", this.b);
                        abvw.b(printWriter);
                        abvw.b(writer);
                    } catch (Throwable th2) {
                        th = th2;
                        fileWriter = writer;
                        writer = printWriter;
                        abvw.b(writer);
                        abvw.b(fileWriter);
                        throw th;
                    }
                } catch (Throwable th3) {
                    th = th3;
                    writer = printWriter;
                    abvw.b(writer);
                    abvw.b(fileWriter);
                    throw th;
                }
            } catch (IOException e2) {
                e = e2;
                printWriter = null;
            } catch (Throwable th4) {
                th = th4;
                abvw.b(writer);
                abvw.b(fileWriter);
                throw th;
            }
        } catch (IOException e3) {
            e = e3;
            printWriter = null;
        } catch (Throwable th5) {
            th = th5;
            fileWriter = null;
        }
    }
}
