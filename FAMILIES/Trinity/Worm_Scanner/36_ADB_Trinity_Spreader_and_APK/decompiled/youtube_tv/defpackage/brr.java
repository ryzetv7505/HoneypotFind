package defpackage;

import android.database.sqlite.SQLiteDatabase;
import android.net.Uri;
import android.os.Handler;
import android.os.StrictMode;
import com.google.android.engage.service.AppEngagePublishTaskWorker;
import com.google.android.gms.common.api.internal.BasePendingResult;
import j$.util.DesugarCollections;
import java.io.File;
import java.io.IOException;
import java.lang.ref.WeakReference;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import org.chromium.net.ConnectionSubtype;

/* JADX INFO: compiled from: PG */
/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class brr implements foa {
    public final /* synthetic */ Object a;
    private final /* synthetic */ int b;

    public /* synthetic */ brr(int i) {
        this.b = i;
        this.a = "";
    }

    public /* synthetic */ brr(Object obj, int i) {
        this.b = i;
        this.a = obj;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v28, types: [android.content.ComponentCallbacks, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r0v59, types: [eia, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r0v72, types: [dfx, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r15v98, types: [java.lang.Object, java.util.Set] */
    /* JADX WARN: Type inference failed for: r1v48, types: [eia, java.lang.Object] */
    @Override // defpackage.foa
    public final Object apply(Object obj) {
        SQLiteDatabase sQLiteDatabaseE;
        String str;
        boolean z = true;
        switch (this.b) {
            case 0:
                bsa bsaVar = (bsa) obj;
                if (bsaVar != null) {
                    brs brsVar = (brs) this.a;
                    ipn ipnVar = ((ipm) brsVar.h.instance).i;
                    if (ipnVar == null) {
                        ipnVar = ipn.a;
                    }
                    gho ghoVar = (gho) ipnVar.toBuilder();
                    ipn ipnVar2 = ((ipm) brsVar.h.instance).i;
                    if (ipnVar2 == null) {
                        ipnVar2 = ipn.a;
                    }
                    gfs gfsVar = ipnVar2.e;
                    if (gfsVar == null) {
                        gfsVar = gfs.a;
                    }
                    ghm builder = gfsVar.toBuilder();
                    String strB = bsaVar.b();
                    builder.copyOnWrite();
                    gfs gfsVar2 = (gfs) builder.instance;
                    strB.getClass();
                    gfsVar2.c = strB;
                    gfr gfrVarA = bsaVar.a();
                    builder.copyOnWrite();
                    gfs gfsVar3 = (gfs) builder.instance;
                    gfrVarA.getClass();
                    gfsVar3.d = gfrVarA;
                    gfsVar3.b |= 1;
                    ghoVar.copyOnWrite();
                    ipn ipnVar3 = (ipn) ghoVar.instance;
                    gfs gfsVar4 = (gfs) builder.build();
                    gfsVar4.getClass();
                    ipnVar3.e = gfsVar4;
                    ipnVar3.b = 4 | ipnVar3.b;
                    ipn ipnVar4 = (ipn) ghoVar.build();
                    gho ghoVar2 = brsVar.h;
                    ghoVar2.copyOnWrite();
                    ipm ipmVar = (ipm) ghoVar2.instance;
                    ipnVar4.getClass();
                    ipmVar.i = ipnVar4;
                    ipmVar.b |= 268435456;
                }
                return null;
            case 1:
                return ((AppEngagePublishTaskWorker) this.a).i();
            case 2:
                Object obj2 = this.a;
                bud budVar = (bud) obj2;
                buw buwVar = new buw((bsn) obj2, (brs) obj, budVar.h, bse.a);
                if (!buwVar.h && !((Boolean) BasePendingResult.b.get()).booleanValue()) {
                    z = false;
                }
                buwVar.h = z;
                bvh bvhVar = budVar.i;
                daa daaVar = new daa(new bup(buwVar), bvhVar.j.get(), budVar);
                Handler handler = bvhVar.l;
                handler.sendMessage(handler.obtainMessage(4, daaVar));
                cqv cqvVar = new cqv((byte[]) null, (byte[]) null);
                buwVar.a(new bxc(buwVar, cqvVar, 0));
                return cqvVar.a;
            case 3:
                try {
                    return new ProcessBuilder("/system/bin/trigger_perfetto", (String) obj).start();
                } catch (IOException unused) {
                    ((csk) this.a).b = true;
                    return null;
                }
            case 4:
                int i = czw.a;
                ghm ghmVarCreateBuilder = czn.a.createBuilder();
                for (Map.Entry entry : DesugarCollections.unmodifiableMap(((czn) obj).b).entrySet()) {
                    Object obj3 = this.a;
                    czl czlVar = (czl) entry.getValue();
                    ghm ghmVarCreateBuilder2 = czl.a.createBuilder();
                    if (!czlVar.d.equals(obj3)) {
                        String str2 = czlVar.d;
                        ghmVarCreateBuilder2.copyOnWrite();
                        czl czlVar2 = (czl) ghmVarCreateBuilder2.instance;
                        str2.getClass();
                        czlVar2.b |= 1;
                        czlVar2.d = str2;
                    }
                    for (String str3 : czlVar.c) {
                        if (!str3.equals(obj3)) {
                            ghmVarCreateBuilder2.a(str3);
                        }
                    }
                    ghmVarCreateBuilder.b((String) entry.getKey(), (czl) ghmVarCreateBuilder2.build());
                }
                return (czn) ghmVarCreateBuilder.build();
            case 5:
                int i2 = czw.a;
                czl czlVar3 = czl.a;
                giw giwVar = ((czn) obj).b;
                Object obj4 = this.a;
                if (giwVar.containsKey(obj4)) {
                    czlVar3 = (czl) giwVar.get(obj4);
                }
                return czlVar3.c;
            case 6:
                int i3 = czw.a;
                Object obj5 = this.a;
                czl czlVar4 = czl.a;
                obj5.getClass();
                giw giwVar2 = ((czn) obj).b;
                if (giwVar2.containsKey(obj5)) {
                    czlVar4 = (czl) giwVar2.get(obj5);
                }
                return czlVar4.d;
            case 7:
                czk czkVar = (czk) obj;
                dpl dplVar = new dpl();
                StrictMode.ThreadPolicy threadPolicy = StrictMode.getThreadPolicy();
                StrictMode.setThreadPolicy(new StrictMode.ThreadPolicy.Builder(threadPolicy).permitDiskWrites().build());
                Object obj6 = this.a;
                try {
                    try {
                        synchronized (dau.a) {
                            eli eliVar = (eli) ((dau) obj6).f.b();
                            Uri uri = ((dau) obj6).i;
                            czh czhVar = czkVar.c;
                            if (czhVar == null) {
                                czhVar = czh.b;
                            }
                            dco dcoVar = new dco(czhVar);
                            dcoVar.a = new dpl[]{dplVar};
                            eliVar.i(uri, dcoVar);
                            czh czhVar2 = czkVar.c;
                            if (czhVar2 == null) {
                                czhVar2 = czh.b;
                            }
                            ((dau) obj6).j = czhVar2;
                            break;
                        }
                        synchronized (dau.b) {
                            eli eliVar2 = (eli) ((dau) obj6).f.b();
                            Uri uri2 = ((dau) obj6).k;
                            czi cziVar = czkVar.d;
                            if (cziVar == null) {
                                cziVar = czi.b;
                            }
                            dco dcoVar2 = new dco(cziVar);
                            dcoVar2.a = new dpl[]{dplVar};
                            eliVar2.i(uri2, dcoVar2);
                            czi cziVar2 = czkVar.d;
                            if (cziVar2 == null) {
                                cziVar2 = czi.b;
                            }
                            ((dau) obj6).l = cziVar2;
                            break;
                        }
                        StrictMode.setThreadPolicy(threadPolicy);
                        return null;
                    } catch (IOException e) {
                        throw new RuntimeException(e);
                    }
                } catch (Throwable th) {
                    StrictMode.setThreadPolicy(threadPolicy);
                    throw th;
                }
            case 8:
                return this.a;
            case 9:
                ?? r0 = this.a;
                dei deiVar = (dei) r0;
                File databasePath = deiVar.b.getDatabasePath((String) obj);
                if (!deiVar.l) {
                    crs crsVar = deiVar.n;
                    String path = databasePath.getPath();
                    if (!crsVar.a.add(path)) {
                        throw new IllegalStateException(a.ab(path, "DB ", " opened from different AsyncSQLiteOpenHelper. Are you missing a scope on your binding?"));
                    }
                    deiVar.l = true;
                    boolean zF = dei.f(deiVar.b, deiVar.o);
                    deiVar.m = zF;
                    if (zF) {
                        try {
                            File cacheDir = ((dei) r0).b.getCacheDir();
                            if (cacheDir != null) {
                                ((dei) r0).m = databasePath.getCanonicalPath().startsWith(cacheDir.getCanonicalPath());
                            }
                            break;
                        } catch (IOException unused2) {
                        }
                    }
                }
                Set set = deiVar.g;
                if (!set.isEmpty()) {
                    Iterator it = set.iterator();
                    while (it.hasNext()) {
                        SQLiteDatabase sQLiteDatabase = (SQLiteDatabase) ((WeakReference) it.next()).get();
                        if (sQLiteDatabase == null) {
                            it.remove();
                        } else if (sQLiteDatabase.isOpen()) {
                            throw new IllegalStateException("Open database reference to " + sQLiteDatabase.getPath() + " already exists. Follow instructions in source to file a bug against TikTok.");
                        }
                    }
                }
                try {
                    try {
                        sQLiteDatabaseE = dei.e(((dei) r0).b, databasePath, ((dei) r0).o, ((dei) r0).d, ((dei) r0).e, ((dei) r0).f);
                        break;
                    } catch (dee | deg | deh unused3) {
                        sQLiteDatabaseE = dei.e(((dei) r0).b, databasePath, ((dei) r0).o, ((dei) r0).d, ((dei) r0).e, ((dei) r0).f);
                        break;
                    }
                    deiVar.g.add(new WeakReference(sQLiteDatabaseE));
                    deiVar.b.registerComponentCallbacks(r0);
                    return sQLiteDatabaseE;
                } catch (deg e2) {
                    ((fvb) ((fvb) ((fvb) dei.a.f()).h(e2)).i("com/google/android/libraries/storage/sqlite/AsyncSQLiteOpenHelper", "innerOpenDatabase", (char) 447, "AsyncSQLiteOpenHelper.java")).p("Fatal Exception when trying to upgrade database. Proceeding to delete.");
                    try {
                        File file = new File(String.valueOf(databasePath.getPath()).concat("-wal"));
                        File file2 = new File(String.valueOf(databasePath.getPath()).concat("-journal"));
                        File file3 = new File(String.valueOf(databasePath.getPath()).concat("-shm"));
                        try {
                            if ((!file.exists() || file.delete()) && ((!file2.exists() || file2.delete()) && ((!file3.exists() || file3.delete()) && databasePath.delete()))) {
                                throw new dee("Failed to open the database with an unrecoverable Exception. Deleted its files so the next open attempt will create a new instance.", e2);
                            }
                            throw new def(String.format("Unable to clean up database %s", databasePath.getAbsolutePath()));
                        } catch (Throwable th2) {
                            throw new def(String.format("Unable to clean up database %s", databasePath.getAbsolutePath()), th2);
                        }
                    } catch (Throwable th3) {
                        throw new dee("Recovery by deletion failed.", th3);
                    }
                    throw new dee("Recovery by deletion failed.", th3);
                } catch (deh e3) {
                    throw new dee("Probably-recoverable database upgrade failure.", e3);
                }
            case 10:
                ((cse) ((dge) this.a).b.b()).q((ewz) obj);
                return null;
            case 11:
                ghm builder2 = ((iol) obj).toBuilder();
                builder2.copyOnWrite();
                iol iolVar = (iol) builder2.instance;
                iolVar.b |= 1;
                iolVar.c = (String) this.a;
                return (iol) builder2.build();
            case 12:
                ghm builder3 = ((iol) obj).toBuilder();
                builder3.copyOnWrite();
                iol iolVar2 = (iol) builder3.instance;
                iolVar2.b = 4 | iolVar2.b;
                iolVar2.f = (String) this.a;
                return (iol) builder3.build();
            case 13:
                ghm builder4 = ((iol) obj).toBuilder();
                builder4.copyOnWrite();
                ((iol) builder4.instance).a().remove(this.a);
                return (iol) builder4.build();
            case 14:
                String strD = cki.d(this.a);
                for (ezm ezmVar : (List) obj) {
                    if (strD.equals(ezmVar.b.c)) {
                        return ezmVar.a;
                    }
                }
                throw new dgt("UserId didn't map to Account: ".concat(strD));
            case ConnectionSubtype.SUBTYPE_HSUPA /* 15 */:
                return new IllegalStateException("DefaultIdentityResolver could not resolve ".concat(((frq) this.a).a.toString()), (Throwable) obj);
            case ConnectionSubtype.SUBTYPE_EHRPD /* 16 */:
                ezm ezmVar2 = (ezm) obj;
                String str4 = ezmVar2.b.i;
                if (str4.equals("pseudonymous")) {
                    str = "";
                } else {
                    fnj.D(str4.equals("youtube-delegated") || str4.equals("youtube-direct") || str4.equals("youtube-incognito"));
                    str = ezmVar2.b.c;
                }
                return ((frq) this.a).c.s(str);
            case ConnectionSubtype.SUBTYPE_HSPAP /* 17 */:
                return this.a;
            case ConnectionSubtype.SUBTYPE_LTE /* 18 */:
                ezm ezmVar3 = (ezm) obj;
                ezq ezqVar = ezmVar3.b;
                ?? r1 = this.a;
                if (cki.d(r1).equals(ezqVar.c) && cki.c(r1).equals(ezmVar3.b.i)) {
                    return ezl.a();
                }
                throw new eyc(new dha());
            case ConnectionSubtype.SUBTYPE_LTE_ADVANCED /* 19 */:
                ((crs) ((isf) this.a).b).o();
                return obj;
            default:
                dnf dnfVar = (dnf) this.a;
                Void r15 = (Void) obj;
                ckt.f(dnfVar.b);
                dnfVar.a();
                return r15;
        }
    }
}
