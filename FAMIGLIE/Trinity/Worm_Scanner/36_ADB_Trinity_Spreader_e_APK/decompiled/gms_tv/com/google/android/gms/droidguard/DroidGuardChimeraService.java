package com.google.android.gms.droidguard;

import android.content.Context;
import android.content.Intent;
import android.os.IBinder;
import android.os.Process;
import com.google.android.gms.common.internal.GetServiceRequest;
import com.google.android.gms.droidguard.DroidGuardChimeraService;
import com.google.android.gms.framework.tracing.wrapper.TracingIntentService;
import defpackage.abli;
import defpackage.abuq;
import defpackage.abve;
import defpackage.acva;
import defpackage.acvh;
import defpackage.acvi;
import defpackage.acvo;
import defpackage.acvu;
import defpackage.acvz;
import defpackage.acwa;
import defpackage.acwo;
import defpackage.acxd;
import defpackage.acxe;
import defpackage.acxf;
import defpackage.acyi;
import defpackage.acyq;
import defpackage.arla;
import defpackage.arlb;
import defpackage.ascg;
import defpackage.ccvg;
import defpackage.cdbh;
import defpackage.cddb;
import defpackage.cddg;
import defpackage.cddl;
import defpackage.cddn;
import defpackage.cdsk;
import defpackage.cdvx;
import defpackage.cqwh;
import defpackage.cqxe;
import defpackage.cwcp;
import j$.time.Duration;
import j$.time.Instant;
import java.util.concurrent.TimeoutException;

/* JADX INFO: compiled from: :com.google.android.gms@251134115@25.11.34 (080306-740024306) */
/* JADX INFO: loaded from: classes2.dex */
public class DroidGuardChimeraService extends TracingIntentService {
    public cddg a;
    public cddg b;
    public acyi c;
    private acwa d;
    private acvo e;

    static {
        abve.b("DG", abli.DROID_GUARD);
    }

    public DroidGuardChimeraService() {
        super("DG");
        b();
    }

    private DroidGuardChimeraService(cddg cddgVar, cddg cddgVar2, acwa acwaVar, acyi acyiVar, acvo acvoVar) {
        super("DG");
        b();
        this.a = cddgVar;
        this.c = acyiVar;
        this.d = acwaVar;
        this.b = cddgVar2;
        this.e = acvoVar;
    }

    private final void b() {
        setIntentRedelivery(true);
    }

    /* JADX WARN: Code duplicated, block: B:50:0x00c8  */
    @Override // com.google.android.gms.framework.tracing.wrapper.TracingIntentService
    public final void a(Intent intent) {
        ccvg ccvgVarA;
        ccvg ccvgVarA2;
        byte b;
        if (intent == null) {
            return;
        }
        String action = intent.getAction();
        intent.getStringExtra("debug");
        intent.getByteArrayExtra("data");
        intent.getExtras();
        if (action == null || !action.equals("com.google.android.gms.droidguard.service.PING") || !cwcp.c() || abuq.c(this)) {
            return;
        }
        if (!((Boolean) acvo.a.a()).booleanValue()) {
            if (this.e.e()) {
                final acwa acwaVar = this.d;
                final byte[] byteArrayExtra = intent.getByteArrayExtra("data");
                final acyi acyiVar = this.c;
                final acvh acvhVar = (acvh) this.b.a();
                long jD = cwcp.a.a().d();
                acxd acxdVar = acwaVar.d;
                Instant instantD = Instant.EPOCH;
                try {
                    instantD = acvhVar.d.d(acvu.a);
                } catch (acva unused) {
                }
                Instant instant = instantD;
                try {
                    ccvgVarA = acyq.a(byteArrayExtra);
                } catch (cqxe | IllegalArgumentException unused2) {
                    ccvgVarA = null;
                }
                Duration durationOfMillis = ccvgVarA == null ? Duration.ZERO : Duration.ofMillis(ccvgVarA.d);
                acxf acxfVar = (acxf) acxdVar;
                cddb cddbVar = acxfVar.a;
                cddbVar.e();
                cddb cddbVar2 = acxfVar.b;
                cddbVar2.e();
                cddb cddbVar3 = acxfVar.c;
                cddbVar3.e();
                cddb cddbVar4 = acxfVar.d;
                cddbVar4.e();
                cddb cddbVar5 = acxfVar.e;
                cddbVar5.e();
                cddb cddbVar6 = acxfVar.f;
                cddbVar6.e();
                int i = (ccvgVarA == null || !ccvgVarA.c.equals("t")) ? 1 : 9;
                acxe.b(cddbVar);
                acxe.b(cddbVar2);
                acxe.b(cddbVar3);
                acxe.b(cddbVar4);
                acxe.b(cddbVar5);
                acxe.b(cddbVar6);
                final acxe acxeVar = new acxe(instant, durationOfMillis, cddbVar, cddbVar2, cddbVar3, cddbVar4, cddbVar5, cddbVar6, i);
                Runnable runnable = new Runnable() { // from class: acvy
                    @Override // java.lang.Runnable
                    public final void run() {
                        acwa acwaVar2 = acwaVar;
                        Context context = this;
                        acvh acvhVar2 = acvhVar;
                        byte[] bArr = byteArrayExtra;
                        acyi acyiVar2 = acyiVar;
                        acxc acxcVar = acxeVar;
                        try {
                            acwaVar2.b(context, acvhVar2, bArr, acxcVar);
                        } finally {
                            acwaVar2.c(acyiVar2, acxcVar);
                            acxcVar.a();
                        }
                    }
                };
                Duration durationOfMillis2 = Duration.ofMillis(jD);
                final Thread threadCurrentThread = Thread.currentThread();
                Runnable runnable2 = new Runnable() { // from class: acvx
                    @Override // java.lang.Runnable
                    public final void run() {
                        acwa acwaVar2 = acwaVar;
                        acxc acxcVar = acxeVar;
                        acwm acwmVarA = acwaVar2.a(acxcVar);
                        TimeoutException timeoutException = new TimeoutException("FSC timeout");
                        timeoutException.setStackTrace(threadCurrentThread.getStackTrace());
                        acwmVarA.g(timeoutException);
                        ((acxe) acxcVar).i = 3;
                        acxcVar.a();
                        Process.killProcess(Process.myPid());
                    }
                };
                acwaVar.c.a.postDelayed(runnable2, durationOfMillis2.toMillis());
                try {
                    runnable.run();
                    return;
                } finally {
                    acwaVar.c.a(runnable2);
                }
            }
            return;
        }
        String stringExtra = intent.getStringExtra("debug");
        if (stringExtra == null || !stringExtra.equals("dg_d")) {
            try {
                ccvgVarA2 = acyq.a(intent.getByteArrayExtra("data"));
            } catch (cqxe | IllegalArgumentException unused3) {
                return;
            }
        } else {
            cqwh cqwhVarV = ccvg.a.v();
            if (!cqwhVarV.b.N()) {
                cqwhVarV.J();
            }
            ccvg ccvgVar = (ccvg) cqwhVarV.b;
            ccvgVar.b |= 1;
            ccvgVar.c = "dg_d";
            ccvgVarA2 = (ccvg) cqwhVarV.F();
        }
        acvo acvoVar = this.e;
        String str = ccvgVarA2.c;
        int iHashCode = str.hashCode();
        if (iHashCode != 116) {
            if (iHashCode != 3662) {
                if (iHashCode != 3668) {
                    if (iHashCode != 3682) {
                        if (iHashCode == 3081128 && str.equals("dg_d")) {
                            b = 0;
                        } else {
                            b = -1;
                        }
                    } else if (str.equals("su")) {
                        b = 2;
                    } else {
                        b = -1;
                    }
                } else if (str.equals("sg")) {
                    b = 3;
                } else {
                    b = -1;
                }
            } else if (str.equals("sa")) {
                b = 1;
            } else {
                b = -1;
            }
        } else if (str.equals("t")) {
            b = 4;
        } else {
            b = -1;
        }
        if (b == 0) {
            acvoVar.i(14);
            return;
        }
        if (b == 1 || b == 2 || b == 3) {
            acvoVar.g();
            return;
        }
        if (b != 4) {
            ((cdvx) acvo.b.j()).x("Unknown ping");
            ((acyi) acvoVar.i.a()).d(29, new IllegalArgumentException("Unknown ping source."));
        } else if (cwcp.a.a().k()) {
            acvoVar.g();
        }
    }

    @Override // com.google.android.chimera.IntentService, com.google.android.chimera.Service
    public final IBinder onBind(Intent intent) {
        intent.getAction();
        intent.getDataString();
        intent.getExtras();
        if ("com.google.android.gms.droidguard.service.START".equals(intent.getAction())) {
            return new arlb(this, 25, cdsk.a, 2, new arla() { // from class: acsl
                @Override // defpackage.arla
                public final void a(arjv arjvVar, GetServiceRequest getServiceRequest) {
                    String str = getServiceRequest.f;
                    DroidGuardChimeraService droidGuardChimeraService = this.a;
                    arjvVar.a(new acsh(droidGuardChimeraService, (acxg) droidGuardChimeraService.a.a(), (acvh) droidGuardChimeraService.b.a(), droidGuardChimeraService.c, str));
                }
            });
        }
        return null;
    }

    @Override // com.google.android.chimera.IntentService, com.google.android.chimera.Service
    public final void onCreate() {
        acwa acwaVar;
        this.a = cddn.a(new cddg() { // from class: acsm
            @Override // defpackage.cddg
            public final Object a() {
                return acxh.a(this.a);
            }
        });
        this.c = acyi.a(this);
        synchronized (acwa.a) {
            acwaVar = acwa.b;
            if (acwaVar == null) {
                acwa acwaVar2 = new acwa(new acvz(new ascg()), new acvi(this), new acwo(this), acxf.b());
                acwa.b = acwaVar2;
                acwaVar = acwaVar2;
            }
        }
        this.d = acwaVar;
        this.b = new cddl(new cdbh() { // from class: acsn
            @Override // defpackage.cdbh
            public final Object apply(Object obj) {
                return acvh.a(this.a, (acxg) obj);
            }
        }, this.a);
        this.e = acvo.a(this);
        super.onCreate();
    }
}
