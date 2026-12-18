package defpackage;

import android.content.Context;
import android.util.Log;
import com.google.android.gms.droidguard.DroidGuardResultsRequest;
import dalvik.system.DexClassLoader;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.lang.ref.SoftReference;
import java.security.GeneralSecurityException;
import java.util.ArrayList;
import java.util.List;

/* JADX INFO: compiled from: :com.google.android.gms@251134115@25.11.34 (080306-740024306) */
/* JADX INFO: loaded from: classes2.dex */
public final class acww {
    public static final acwb a = new acwb();
    private static SoftReference f;
    public final Context b;
    public final acve c;
    public final acyp d;
    public final boolean e;
    private final acvw g;
    private final acyo h;

    public acww(Context context, acve acveVar, acvw acvwVar, acyo acyoVar, acyp acypVar, boolean z) {
        this.b = context;
        this.c = acveVar;
        this.g = acvwVar;
        this.h = acyoVar;
        this.d = acypVar;
        this.e = z;
    }

    public static synchronized acww a(Context context, acve acveVar, acvw acvwVar, acyp acypVar, boolean z) {
        acww acwwVar;
        SoftReference softReference = f;
        if (softReference != null && (acwwVar = (acww) softReference.get()) != null) {
            return acwwVar;
        }
        acww acwwVar2 = new acww(context, acveVar, acvwVar, null, acypVar, z);
        f = new SoftReference(acwwVar2);
        return acwwVar2;
    }

    public static synchronized acww b(Context context, acyo acyoVar, boolean z) {
        acww acwwVar;
        SoftReference softReference = f;
        if (softReference != null && (acwwVar = (acww) softReference.get()) != null) {
            return acwwVar;
        }
        Context applicationContext = context.getApplicationContext();
        acww acwwVar2 = new acww(applicationContext, new acve(applicationContext), new acwr(), acyoVar, new acyf(), z);
        f = new SoftReference(acwwVar2);
        return acwwVar2;
    }

    private final boolean h(File file) {
        try {
            return this.g.a(file);
        } catch (GeneralSecurityException e) {
            Log.e("DG", "APK at " + file.getAbsolutePath() + " failed signature verification", e);
            acyo acyoVar = this.h;
            if (acyoVar == null) {
                return false;
            }
            acyoVar.d(22, e);
            return false;
        }
    }

    public final acwx c(String str, acwe acweVar, Object obj, DroidGuardResultsRequest droidGuardResultsRequest) {
        acwt acwtVar = acweVar.b;
        byte[] bArr = acweVar.d;
        return new acwx(d(acwtVar, bArr), this.b, str, acweVar, obj, bArr, droidGuardResultsRequest != null ? droidGuardResultsRequest.a : null);
    }

    public final Class d(acwt acwtVar, byte[] bArr) {
        Class clsLoadClass;
        acwb acwbVar = a;
        synchronized ((true != g() ? acwbVar : this)) {
            try {
                try {
                    clsLoadClass = (Class) acwbVar.a(acwtVar);
                    if (clsLoadClass != null) {
                        try {
                            acve.f(this.c.a(acwtVar.a));
                        } catch (acva e) {
                            acyo acyoVar = this.h;
                            if (acyoVar != null) {
                                acyoVar.d(21, e);
                            }
                        }
                    } else {
                        acvf acvfVarB = this.c.b(acwtVar);
                        if (acvfVarB == null) {
                            throw new acws(bArr, a.a(acwtVar.a, "VM key ", " not found in the cache"));
                        }
                        if (abwu.k()) {
                            acvfVarB.a.setWritable(false, false);
                        }
                        File file = acvfVarB.a;
                        if (!h(file)) {
                            acve.e(acvfVarB);
                            throw new ClassNotFoundException("APK signature verification failed");
                        }
                        this.d.b(7, acyu.FINE);
                        try {
                            DexClassLoader dexClassLoader = new DexClassLoader(file.getAbsolutePath(), acvfVarB.b.getAbsolutePath(), null, this.b.getClassLoader());
                            this.d.b(8, acyu.FINE);
                            clsLoadClass = dexClassLoader.loadClass("com.google.ccc.abuse.droidguard.DroidGuard");
                            acwbVar.a.put(acwtVar, clsLoadClass);
                        } catch (SecurityException e2) {
                            Log.w("DG", "Failed to load APK at ".concat(String.valueOf(acvfVarB.a.getAbsolutePath())), e2);
                            throw new ClassNotFoundException("Failed to create ClassLoader", e2);
                        }
                    }
                } catch (acva e3) {
                    throw new acws(bArr, "Exception in VM cache lookup", e3);
                }
            } catch (ClassNotFoundException e4) {
                throw new acws(bArr, "Couldn't load VM class", e4);
            }
        }
        return clsLoadClass;
    }

    public final List e() {
        acve acveVar = this.c;
        String[] list = acveVar.c().list();
        cddt.e(list);
        ArrayList arrayList = new ArrayList();
        for (String str : list) {
            if (acveVar.a(str).b()) {
                arrayList.add(new acwt(str));
            }
        }
        return arrayList;
    }

    public final void f(acwt acwtVar, final byte[] bArr) {
        this.c.d(acwtVar, new acvd() { // from class: acwv
            @Override // defpackage.acvd
            public final void a(FileOutputStream fileOutputStream) throws IOException {
                acwb acwbVar = acww.a;
                fileOutputStream.write(bArr);
            }
        }, this.e);
    }

    public final boolean g() {
        SoftReference softReference = f;
        return softReference != null && this == ((acww) softReference.get());
    }
}
