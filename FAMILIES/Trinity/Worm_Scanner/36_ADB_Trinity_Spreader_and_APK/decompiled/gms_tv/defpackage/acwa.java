package defpackage;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import com.google.android.gms.droidguard.loader.RuntimeApi;
import java.io.IOException;

/* JADX INFO: compiled from: :com.google.android.gms@251134115@25.11.34 (080306-740024306) */
/* JADX INFO: loaded from: classes2.dex */
public final class acwa {
    public static acwa b;
    public final acvz c;
    public final acxd d;
    private final acvi f;
    private final acwo g;
    private static final abve e = abve.b("DG", abli.DROID_GUARD);
    public static final Object a = new Object();

    public acwa(acvz acvzVar, acvi acviVar, acwo acwoVar, acxd acxdVar) {
        this.c = acvzVar;
        this.f = acviVar;
        this.g = acwoVar;
        this.d = acxdVar;
    }

    public final acwm a(acxc acxcVar) {
        return this.g.a(((acxe) acxcVar).a);
    }

    /* JADX WARN: Code duplicated, block: B:757:0x067f A[Catch: all -> 0x065b, TryCatch #37 {all -> 0x065b, blocks: (B:3:0x0011, B:4:0x0015, B:5:0x0017, B:7:0x001c, B:8:0x001f, B:9:0x0022, B:10:0x0025, B:12:0x0029, B:13:0x002c, B:14:0x002f, B:15:0x0032, B:16:0x0036, B:17:0x0039, B:18:0x003d, B:19:0x0040, B:20:0x0044, B:21:0x0047, B:22:0x004b, B:23:0x004e, B:24:0x0051, B:25:0x0053, B:26:0x0055, B:27:0x0057, B:28:0x0059, B:29:0x005c, B:30:0x0060, B:31:0x0063, B:32:0x0065, B:33:0x0067, B:36:0x006d, B:38:0x0071, B:59:0x008a, B:60:0x008c, B:61:0x0090, B:62:0x0093, B:65:0x009d, B:67:0x00a7, B:86:0x00c8, B:88:0x00ce, B:89:0x00d3, B:91:0x00d8, B:92:0x00dd, B:94:0x00e3, B:95:0x00e8, B:97:0x00ee, B:98:0x00f3, B:100:0x00f9, B:101:0x00fe, B:103:0x0104, B:104:0x0109, B:105:0x0118, B:106:0x0119, B:113:0x0163, B:115:0x016f, B:117:0x0175, B:120:0x0180, B:122:0x0194, B:123:0x0197, B:125:0x01b6, B:126:0x01b9, B:128:0x01d5, B:129:0x01d8, B:131:0x01fc, B:132:0x01ff, B:134:0x021c, B:135:0x021f, B:137:0x025e, B:139:0x0269, B:140:0x026c, B:142:0x0285, B:143:0x0288, B:145:0x029b, B:146:0x029e, B:148:0x02b2, B:149:0x02b5, B:151:0x02c7, B:153:0x02d3, B:154:0x02d6, B:155:0x02e2, B:156:0x02f3, B:157:0x02f8, B:109:0x014e, B:111:0x0152, B:112:0x015b, B:755:0x0672, B:757:0x067f, B:758:0x0682), top: B:763:0x0011 }] */
    public final void b(Context context, acvh acvhVar, byte[] bArr, acxc acxcVar) {
        int i;
        acwm acwmVar;
        ccvp ccvpVar;
        acxe acxeVar = (acxe) acxcVar;
        acxeVar.j = 2;
        cddb cddbVar = acxeVar.f;
        cddbVar.f();
        try {
            try {
                acwm acwmVarA = a(acxcVar);
                try {
                    try {
                        acwk acwkVar = new acwk();
                        try {
                            acwkVar.g(0L);
                            try {
                                acwkVar.f(0L);
                                try {
                                    acwkVar.e(0L);
                                    try {
                                        acwkVar.d(0L);
                                        try {
                                            acwkVar.b(0);
                                            try {
                                                acwkVar.a(0L);
                                                try {
                                                    acwkVar.c(0);
                                                    try {
                                                        try {
                                                            acwkVar.g(acwmVarA.f());
                                                            try {
                                                                try {
                                                                    acwkVar.f(acwmVarA.e());
                                                                    try {
                                                                        try {
                                                                            acwkVar.e(acwmVarA.d());
                                                                            try {
                                                                                try {
                                                                                    acwkVar.d(acwmVarA.c());
                                                                                    try {
                                                                                        try {
                                                                                            cqwh cqwhVar = ((acwn) acwmVarA).b;
                                                                                            try {
                                                                                                try {
                                                                                                    try {
                                                                                                        try {
                                                                                                            acwkVar.b(((ccvw) cqwhVar.b).h);
                                                                                                            try {
                                                                                                                try {
                                                                                                                    acwkVar.a(acwmVarA.b());
                                                                                                                    try {
                                                                                                                        try {
                                                                                                                            ccvw ccvwVar = (ccvw) cqwhVar.b;
                                                                                                                            try {
                                                                                                                                if ((ccvwVar.b & 16) != 0) {
                                                                                                                                    try {
                                                                                                                                        ccvpVar = ccvwVar.g;
                                                                                                                                        if (ccvpVar == null) {
                                                                                                                                            ccvpVar = ccvp.a;
                                                                                                                                        }
                                                                                                                                    } catch (acva e2) {
                                                                                                                                        e = e2;
                                                                                                                                        i = 2;
                                                                                                                                        acwmVar = acwmVarA;
                                                                                                                                        ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                        if (acwmVar != null) {
                                                                                                                                            acwmVar.g(e);
                                                                                                                                        }
                                                                                                                                        ((acxe) acxcVar).i = i;
                                                                                                                                        acxeVar.f.g();
                                                                                                                                    } catch (acvv e3) {
                                                                                                                                        e = e3;
                                                                                                                                        i = 2;
                                                                                                                                        acwmVar = acwmVarA;
                                                                                                                                        ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                        if (acwmVar != null) {
                                                                                                                                            acwmVar.g(e);
                                                                                                                                        }
                                                                                                                                        ((acxe) acxcVar).i = i;
                                                                                                                                        acxeVar.f.g();
                                                                                                                                    } catch (acwc e4) {
                                                                                                                                        e = e4;
                                                                                                                                        i = 2;
                                                                                                                                        acwmVar = acwmVarA;
                                                                                                                                        ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                        if (acwmVar != null) {
                                                                                                                                            acwmVar.g(e);
                                                                                                                                        }
                                                                                                                                        ((acxe) acxcVar).i = i;
                                                                                                                                        acxeVar.f.g();
                                                                                                                                    } catch (acws e5) {
                                                                                                                                        e = e5;
                                                                                                                                        i = 2;
                                                                                                                                        acwmVar = acwmVarA;
                                                                                                                                        ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                        if (acwmVar != null) {
                                                                                                                                            acwmVar.g(e);
                                                                                                                                        }
                                                                                                                                        ((acxe) acxcVar).i = i;
                                                                                                                                        acxeVar.f.g();
                                                                                                                                    } catch (acwy e6) {
                                                                                                                                        e = e6;
                                                                                                                                        i = 2;
                                                                                                                                        acwmVar = acwmVarA;
                                                                                                                                        ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                        if (acwmVar != null) {
                                                                                                                                            acwmVar.g(e);
                                                                                                                                        }
                                                                                                                                        ((acxe) acxcVar).i = i;
                                                                                                                                        acxeVar.f.g();
                                                                                                                                    } catch (acyw e7) {
                                                                                                                                        e = e7;
                                                                                                                                        i = 2;
                                                                                                                                        acwmVar = acwmVarA;
                                                                                                                                        ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                        if (acwmVar != null) {
                                                                                                                                            acwmVar.g(e);
                                                                                                                                        }
                                                                                                                                        ((acxe) acxcVar).i = i;
                                                                                                                                        acxeVar.f.g();
                                                                                                                                    } catch (IOException e8) {
                                                                                                                                        e = e8;
                                                                                                                                        i = 2;
                                                                                                                                        acwmVar = acwmVarA;
                                                                                                                                        ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                        if (acwmVar != null) {
                                                                                                                                            acwmVar.g(e);
                                                                                                                                        }
                                                                                                                                        ((acxe) acxcVar).i = i;
                                                                                                                                        acxeVar.f.g();
                                                                                                                                    } catch (LinkageError e9) {
                                                                                                                                        e = e9;
                                                                                                                                        i = 2;
                                                                                                                                        acwmVar = acwmVarA;
                                                                                                                                        ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                        if (acwmVar != null) {
                                                                                                                                            acwmVar.g(e);
                                                                                                                                        }
                                                                                                                                        ((acxe) acxcVar).i = i;
                                                                                                                                        acxeVar.f.g();
                                                                                                                                    } catch (RuntimeException e10) {
                                                                                                                                        e = e10;
                                                                                                                                        i = 2;
                                                                                                                                        acwmVar = acwmVarA;
                                                                                                                                        ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                        if (acwmVar != null) {
                                                                                                                                            acwmVar.g(e);
                                                                                                                                        }
                                                                                                                                        ((acxe) acxcVar).i = i;
                                                                                                                                        acxeVar.f.g();
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    ccvpVar = null;
                                                                                                                                }
                                                                                                                                try {
                                                                                                                                    acwkVar.g = ccvpVar;
                                                                                                                                    try {
                                                                                                                                        try {
                                                                                                                                            acwkVar.c(acwmVarA.a());
                                                                                                                                            try {
                                                                                                                                                i = 2;
                                                                                                                                                try {
                                                                                                                                                    if (acwkVar.i != 127) {
                                                                                                                                                        StringBuilder sb = new StringBuilder();
                                                                                                                                                        if ((acwkVar.i & 1) == 0) {
                                                                                                                                                            sb.append(" windowStartTimeMillis");
                                                                                                                                                        }
                                                                                                                                                        if ((acwkVar.i & 2) == 0) {
                                                                                                                                                            sb.append(" windowStartDelaySeconds");
                                                                                                                                                        }
                                                                                                                                                        if ((acwkVar.i & 4) == 0) {
                                                                                                                                                            sb.append(" windowEndTimeMillis");
                                                                                                                                                        }
                                                                                                                                                        if ((acwkVar.i & 8) == 0) {
                                                                                                                                                            sb.append(" windowEndDelaySeconds");
                                                                                                                                                        }
                                                                                                                                                        if ((acwkVar.i & 16) == 0) {
                                                                                                                                                            sb.append(" postIasCrashRetryCounter");
                                                                                                                                                        }
                                                                                                                                                        if ((acwkVar.i & 32) == 0) {
                                                                                                                                                            sb.append(" currentRetryDelaySeconds");
                                                                                                                                                        }
                                                                                                                                                        if ((acwkVar.i & 64) == 0) {
                                                                                                                                                            sb.append(" retryCounter");
                                                                                                                                                        }
                                                                                                                                                        throw new IllegalStateException("Missing required properties:".concat(sb.toString()));
                                                                                                                                                    }
                                                                                                                                                    acwl acwlVar = new acwl(acwkVar.a, acwkVar.b, acwkVar.c, acwkVar.d, acwkVar.e, acwkVar.f, acwkVar.g, acwkVar.h);
                                                                                                                                                    if (((acxe) acxcVar).h == 1) {
                                                                                                                                                        if (acwlVar.d == 0) {
                                                                                                                                                            ((acxe) acxcVar).h = 11;
                                                                                                                                                        } else {
                                                                                                                                                            ((acxe) acxcVar).h = 10;
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                    if (cwcd.a.a().b() && acwlVar.a > 0) {
                                                                                                                                                        ((acxe) acxcVar).i = 5;
                                                                                                                                                        cddbVar.g();
                                                                                                                                                        return;
                                                                                                                                                    }
                                                                                                                                                    cddb cddbVar2 = ((acwn) acwmVarA).a;
                                                                                                                                                    acxi.a(cddbVar2);
                                                                                                                                                    long jCurrentTimeMillis = System.currentTimeMillis();
                                                                                                                                                    if (!cqwhVar.b.N()) {
                                                                                                                                                        cqwhVar.J();
                                                                                                                                                    }
                                                                                                                                                    ccvw ccvwVar2 = (ccvw) cqwhVar.b;
                                                                                                                                                    ccvwVar2.b |= 4;
                                                                                                                                                    ccvwVar2.e = jCurrentTimeMillis;
                                                                                                                                                    int iA = ((acwn) acwmVarA).a() + 1;
                                                                                                                                                    if (!cqwhVar.b.N()) {
                                                                                                                                                        cqwhVar.J();
                                                                                                                                                    }
                                                                                                                                                    ccvw ccvwVar3 = (ccvw) cqwhVar.b;
                                                                                                                                                    ccvwVar3.b |= 8;
                                                                                                                                                    ccvwVar3.f = iA;
                                                                                                                                                    int i2 = acyi.b;
                                                                                                                                                    cqwh cqwhVarV = ccvm.a.v();
                                                                                                                                                    if (!cqwhVarV.b.N()) {
                                                                                                                                                        cqwhVarV.J();
                                                                                                                                                    }
                                                                                                                                                    ccvm ccvmVar = (ccvm) cqwhVarV.b;
                                                                                                                                                    ccvmVar.b |= 1;
                                                                                                                                                    ccvmVar.c = "Process unexpectedly died";
                                                                                                                                                    ccvm ccvmVar2 = (ccvm) cqwhVarV.F();
                                                                                                                                                    cqwh cqwhVarV2 = ccvp.a.v();
                                                                                                                                                    if (!cqwhVarV2.b.N()) {
                                                                                                                                                        cqwhVarV2.J();
                                                                                                                                                    }
                                                                                                                                                    ccvp ccvpVar2 = (ccvp) cqwhVarV2.b;
                                                                                                                                                    ccvmVar2.getClass();
                                                                                                                                                    ccvpVar2.b();
                                                                                                                                                    ccvpVar2.c.add(ccvmVar2);
                                                                                                                                                    ccvp ccvpVar3 = (ccvp) cqwhVarV2.F();
                                                                                                                                                    if (!cqwhVar.b.N()) {
                                                                                                                                                        cqwhVar.J();
                                                                                                                                                    }
                                                                                                                                                    ccvw ccvwVar4 = (ccvw) cqwhVar.b;
                                                                                                                                                    ccvpVar3.getClass();
                                                                                                                                                    ccvwVar4.g = ccvpVar3;
                                                                                                                                                    ccvwVar4.b |= 16;
                                                                                                                                                    ((acwn) acwmVarA).h();
                                                                                                                                                    acxi.b(cddbVar2);
                                                                                                                                                    acwz acwzVar = acvu.a(acvhVar.b, acvhVar.c, acvhVar.d, new RuntimeApi(context, ""), acwlVar.d, acwlVar.b, acwlVar.c, bArr, acxcVar).a;
                                                                                                                                                    if (acwzVar == null) {
                                                                                                                                                        throw new acwc();
                                                                                                                                                    }
                                                                                                                                                    acxi.a(cddbVar2);
                                                                                                                                                    if (!cqwhVar.b.N()) {
                                                                                                                                                        cqwhVar.J();
                                                                                                                                                    }
                                                                                                                                                    long j = acwzVar.a;
                                                                                                                                                    cqwn cqwnVar = cqwhVar.b;
                                                                                                                                                    ccvw ccvwVar5 = (ccvw) cqwnVar;
                                                                                                                                                    ccvwVar5.b |= 1;
                                                                                                                                                    ccvwVar5.c = j;
                                                                                                                                                    long j2 = acwzVar.b;
                                                                                                                                                    if (!cqwnVar.N()) {
                                                                                                                                                        cqwhVar.J();
                                                                                                                                                    }
                                                                                                                                                    cqwn cqwnVar2 = cqwhVar.b;
                                                                                                                                                    ccvw ccvwVar6 = (ccvw) cqwnVar2;
                                                                                                                                                    ccvwVar6.b |= 2;
                                                                                                                                                    ccvwVar6.d = j2;
                                                                                                                                                    if (!cqwnVar2.N()) {
                                                                                                                                                        cqwhVar.J();
                                                                                                                                                    }
                                                                                                                                                    cqwn cqwnVar3 = cqwhVar.b;
                                                                                                                                                    ccvw ccvwVar7 = (ccvw) cqwnVar3;
                                                                                                                                                    ccvwVar7.b |= 8;
                                                                                                                                                    ccvwVar7.f = 0;
                                                                                                                                                    if (!cqwnVar3.N()) {
                                                                                                                                                        cqwhVar.J();
                                                                                                                                                    }
                                                                                                                                                    cqwn cqwnVar4 = cqwhVar.b;
                                                                                                                                                    ccvw ccvwVar8 = (ccvw) cqwnVar4;
                                                                                                                                                    ccvwVar8.g = null;
                                                                                                                                                    int i3 = ccvwVar8.b;
                                                                                                                                                    ccvwVar8.b = i3 & (-17);
                                                                                                                                                    if ((i3 & 32) != 0) {
                                                                                                                                                        int i4 = ccvwVar8.h + 1;
                                                                                                                                                        if (!cqwnVar4.N()) {
                                                                                                                                                            cqwhVar.J();
                                                                                                                                                        }
                                                                                                                                                        ccvw ccvwVar9 = (ccvw) cqwhVar.b;
                                                                                                                                                        ccvwVar9.b |= 32;
                                                                                                                                                        ccvwVar9.h = i4;
                                                                                                                                                    }
                                                                                                                                                    ((acwn) acwmVarA).h();
                                                                                                                                                    acxi.b(cddbVar2);
                                                                                                                                                    ((acxe) acxcVar).i = 4;
                                                                                                                                                    acxeVar.f.g();
                                                                                                                                                } catch (acva e11) {
                                                                                                                                                    e = e11;
                                                                                                                                                    acwmVar = acwmVarA;
                                                                                                                                                    ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                    if (acwmVar != null) {
                                                                                                                                                        acwmVar.g(e);
                                                                                                                                                    }
                                                                                                                                                    ((acxe) acxcVar).i = i;
                                                                                                                                                } catch (acvv e12) {
                                                                                                                                                    e = e12;
                                                                                                                                                    acwmVar = acwmVarA;
                                                                                                                                                    ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                    if (acwmVar != null) {
                                                                                                                                                        acwmVar.g(e);
                                                                                                                                                    }
                                                                                                                                                    ((acxe) acxcVar).i = i;
                                                                                                                                                } catch (acwc e13) {
                                                                                                                                                    e = e13;
                                                                                                                                                    acwmVar = acwmVarA;
                                                                                                                                                    ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                    if (acwmVar != null) {
                                                                                                                                                        acwmVar.g(e);
                                                                                                                                                    }
                                                                                                                                                    ((acxe) acxcVar).i = i;
                                                                                                                                                } catch (acws e14) {
                                                                                                                                                    e = e14;
                                                                                                                                                    acwmVar = acwmVarA;
                                                                                                                                                    ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                    if (acwmVar != null) {
                                                                                                                                                        acwmVar.g(e);
                                                                                                                                                    }
                                                                                                                                                    ((acxe) acxcVar).i = i;
                                                                                                                                                } catch (acwy e15) {
                                                                                                                                                    e = e15;
                                                                                                                                                    acwmVar = acwmVarA;
                                                                                                                                                    ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                    if (acwmVar != null) {
                                                                                                                                                        acwmVar.g(e);
                                                                                                                                                    }
                                                                                                                                                    ((acxe) acxcVar).i = i;
                                                                                                                                                } catch (acyw e16) {
                                                                                                                                                    e = e16;
                                                                                                                                                    acwmVar = acwmVarA;
                                                                                                                                                    ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                    if (acwmVar != null) {
                                                                                                                                                        acwmVar.g(e);
                                                                                                                                                    }
                                                                                                                                                    ((acxe) acxcVar).i = i;
                                                                                                                                                } catch (IOException e17) {
                                                                                                                                                    e = e17;
                                                                                                                                                    acwmVar = acwmVarA;
                                                                                                                                                    ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                    if (acwmVar != null) {
                                                                                                                                                        acwmVar.g(e);
                                                                                                                                                    }
                                                                                                                                                    ((acxe) acxcVar).i = i;
                                                                                                                                                } catch (LinkageError e18) {
                                                                                                                                                    e = e18;
                                                                                                                                                    acwmVar = acwmVarA;
                                                                                                                                                    ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                    if (acwmVar != null) {
                                                                                                                                                        acwmVar.g(e);
                                                                                                                                                    }
                                                                                                                                                    ((acxe) acxcVar).i = i;
                                                                                                                                                } catch (RuntimeException e19) {
                                                                                                                                                    e = e19;
                                                                                                                                                    acwmVar = acwmVarA;
                                                                                                                                                    ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                    if (acwmVar != null) {
                                                                                                                                                        acwmVar.g(e);
                                                                                                                                                    }
                                                                                                                                                    ((acxe) acxcVar).i = i;
                                                                                                                                                }
                                                                                                                                            } catch (acva e20) {
                                                                                                                                                e = e20;
                                                                                                                                                i = 2;
                                                                                                                                                acwmVar = acwmVarA;
                                                                                                                                                ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                if (acwmVar != null) {
                                                                                                                                                    acwmVar.g(e);
                                                                                                                                                }
                                                                                                                                                ((acxe) acxcVar).i = i;
                                                                                                                                                acxeVar.f.g();
                                                                                                                                            } catch (acvv e21) {
                                                                                                                                                e = e21;
                                                                                                                                                i = 2;
                                                                                                                                                acwmVar = acwmVarA;
                                                                                                                                                ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                if (acwmVar != null) {
                                                                                                                                                    acwmVar.g(e);
                                                                                                                                                }
                                                                                                                                                ((acxe) acxcVar).i = i;
                                                                                                                                                acxeVar.f.g();
                                                                                                                                            } catch (acwc e22) {
                                                                                                                                                e = e22;
                                                                                                                                                i = 2;
                                                                                                                                                acwmVar = acwmVarA;
                                                                                                                                                ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                if (acwmVar != null) {
                                                                                                                                                    acwmVar.g(e);
                                                                                                                                                }
                                                                                                                                                ((acxe) acxcVar).i = i;
                                                                                                                                                acxeVar.f.g();
                                                                                                                                            } catch (acws e23) {
                                                                                                                                                e = e23;
                                                                                                                                                i = 2;
                                                                                                                                                acwmVar = acwmVarA;
                                                                                                                                                ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                if (acwmVar != null) {
                                                                                                                                                    acwmVar.g(e);
                                                                                                                                                }
                                                                                                                                                ((acxe) acxcVar).i = i;
                                                                                                                                                acxeVar.f.g();
                                                                                                                                            } catch (acwy e24) {
                                                                                                                                                e = e24;
                                                                                                                                                i = 2;
                                                                                                                                                acwmVar = acwmVarA;
                                                                                                                                                ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                if (acwmVar != null) {
                                                                                                                                                    acwmVar.g(e);
                                                                                                                                                }
                                                                                                                                                ((acxe) acxcVar).i = i;
                                                                                                                                                acxeVar.f.g();
                                                                                                                                            } catch (acyw e25) {
                                                                                                                                                e = e25;
                                                                                                                                                i = 2;
                                                                                                                                                acwmVar = acwmVarA;
                                                                                                                                                ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                if (acwmVar != null) {
                                                                                                                                                    acwmVar.g(e);
                                                                                                                                                }
                                                                                                                                                ((acxe) acxcVar).i = i;
                                                                                                                                                acxeVar.f.g();
                                                                                                                                            } catch (IOException e26) {
                                                                                                                                                e = e26;
                                                                                                                                                i = 2;
                                                                                                                                                acwmVar = acwmVarA;
                                                                                                                                                ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                if (acwmVar != null) {
                                                                                                                                                    acwmVar.g(e);
                                                                                                                                                }
                                                                                                                                                ((acxe) acxcVar).i = i;
                                                                                                                                                acxeVar.f.g();
                                                                                                                                            } catch (LinkageError e27) {
                                                                                                                                                e = e27;
                                                                                                                                                i = 2;
                                                                                                                                                acwmVar = acwmVarA;
                                                                                                                                                ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                if (acwmVar != null) {
                                                                                                                                                    acwmVar.g(e);
                                                                                                                                                }
                                                                                                                                                ((acxe) acxcVar).i = i;
                                                                                                                                                acxeVar.f.g();
                                                                                                                                            } catch (RuntimeException e28) {
                                                                                                                                                e = e28;
                                                                                                                                                i = 2;
                                                                                                                                                acwmVar = acwmVarA;
                                                                                                                                                ((cdvx) ((cdvx) e.i()).s(e)).x("FSC error");
                                                                                                                                                if (acwmVar != null) {
                                                                                                                                                    acwmVar.g(e);
                                                                                                                                                }
                                                                                                                                                ((acxe) acxcVar).i = i;
                                                                                                                                                acxeVar.f.g();
                                                                                                                                            }
                                                                                                                                        } catch (acva e29) {
                                                                                                                                            e = e29;
                                                                                                                                        } catch (acvv e30) {
                                                                                                                                            e = e30;
                                                                                                                                        } catch (acwc e31) {
                                                                                                                                            e = e31;
                                                                                                                                        } catch (acws e32) {
                                                                                                                                            e = e32;
                                                                                                                                        } catch (acwy e33) {
                                                                                                                                            e = e33;
                                                                                                                                        } catch (acyw e34) {
                                                                                                                                            e = e34;
                                                                                                                                        } catch (IOException e35) {
                                                                                                                                            e = e35;
                                                                                                                                        } catch (LinkageError e36) {
                                                                                                                                            e = e36;
                                                                                                                                        } catch (RuntimeException e37) {
                                                                                                                                            e = e37;
                                                                                                                                        }
                                                                                                                                    } catch (acva e38) {
                                                                                                                                        e = e38;
                                                                                                                                    } catch (acvv e39) {
                                                                                                                                        e = e39;
                                                                                                                                    } catch (acwc e40) {
                                                                                                                                        e = e40;
                                                                                                                                    } catch (acws e41) {
                                                                                                                                        e = e41;
                                                                                                                                    } catch (acwy e42) {
                                                                                                                                        e = e42;
                                                                                                                                    } catch (acyw e43) {
                                                                                                                                        e = e43;
                                                                                                                                    } catch (IOException e44) {
                                                                                                                                        e = e44;
                                                                                                                                    } catch (LinkageError e45) {
                                                                                                                                        e = e45;
                                                                                                                                    } catch (RuntimeException e46) {
                                                                                                                                        e = e46;
                                                                                                                                    }
                                                                                                                                } catch (acva e47) {
                                                                                                                                    e = e47;
                                                                                                                                } catch (acvv e48) {
                                                                                                                                    e = e48;
                                                                                                                                } catch (acwc e49) {
                                                                                                                                    e = e49;
                                                                                                                                } catch (acws e50) {
                                                                                                                                    e = e50;
                                                                                                                                } catch (acwy e51) {
                                                                                                                                    e = e51;
                                                                                                                                } catch (acyw e52) {
                                                                                                                                    e = e52;
                                                                                                                                } catch (IOException e53) {
                                                                                                                                    e = e53;
                                                                                                                                } catch (LinkageError e54) {
                                                                                                                                    e = e54;
                                                                                                                                } catch (RuntimeException e55) {
                                                                                                                                    e = e55;
                                                                                                                                }
                                                                                                                            } catch (acva e56) {
                                                                                                                                e = e56;
                                                                                                                            } catch (acvv e57) {
                                                                                                                                e = e57;
                                                                                                                            } catch (acwc e58) {
                                                                                                                                e = e58;
                                                                                                                            } catch (acws e59) {
                                                                                                                                e = e59;
                                                                                                                            } catch (acwy e60) {
                                                                                                                                e = e60;
                                                                                                                            } catch (acyw e61) {
                                                                                                                                e = e61;
                                                                                                                            } catch (IOException e62) {
                                                                                                                                e = e62;
                                                                                                                            } catch (LinkageError e63) {
                                                                                                                                e = e63;
                                                                                                                            } catch (RuntimeException e64) {
                                                                                                                                e = e64;
                                                                                                                            }
                                                                                                                        } catch (acva e65) {
                                                                                                                            e = e65;
                                                                                                                        } catch (acvv e66) {
                                                                                                                            e = e66;
                                                                                                                        } catch (acwc e67) {
                                                                                                                            e = e67;
                                                                                                                        } catch (acws e68) {
                                                                                                                            e = e68;
                                                                                                                        } catch (acwy e69) {
                                                                                                                            e = e69;
                                                                                                                        } catch (acyw e70) {
                                                                                                                            e = e70;
                                                                                                                        } catch (IOException e71) {
                                                                                                                            e = e71;
                                                                                                                        } catch (LinkageError e72) {
                                                                                                                            e = e72;
                                                                                                                        } catch (RuntimeException e73) {
                                                                                                                            e = e73;
                                                                                                                        }
                                                                                                                    } catch (acva e74) {
                                                                                                                        e = e74;
                                                                                                                    } catch (acvv e75) {
                                                                                                                        e = e75;
                                                                                                                    } catch (acwc e76) {
                                                                                                                        e = e76;
                                                                                                                    } catch (acws e77) {
                                                                                                                        e = e77;
                                                                                                                    } catch (acwy e78) {
                                                                                                                        e = e78;
                                                                                                                    } catch (acyw e79) {
                                                                                                                        e = e79;
                                                                                                                    } catch (IOException e80) {
                                                                                                                        e = e80;
                                                                                                                    } catch (LinkageError e81) {
                                                                                                                        e = e81;
                                                                                                                    } catch (RuntimeException e82) {
                                                                                                                        e = e82;
                                                                                                                    }
                                                                                                                } catch (acva e83) {
                                                                                                                    e = e83;
                                                                                                                } catch (acvv e84) {
                                                                                                                    e = e84;
                                                                                                                } catch (acwc e85) {
                                                                                                                    e = e85;
                                                                                                                } catch (acws e86) {
                                                                                                                    e = e86;
                                                                                                                } catch (acwy e87) {
                                                                                                                    e = e87;
                                                                                                                } catch (acyw e88) {
                                                                                                                    e = e88;
                                                                                                                } catch (IOException e89) {
                                                                                                                    e = e89;
                                                                                                                } catch (LinkageError e90) {
                                                                                                                    e = e90;
                                                                                                                } catch (RuntimeException e91) {
                                                                                                                    e = e91;
                                                                                                                }
                                                                                                            } catch (acva e92) {
                                                                                                                e = e92;
                                                                                                            } catch (acvv e93) {
                                                                                                                e = e93;
                                                                                                            } catch (acwc e94) {
                                                                                                                e = e94;
                                                                                                            } catch (acws e95) {
                                                                                                                e = e95;
                                                                                                            } catch (acwy e96) {
                                                                                                                e = e96;
                                                                                                            } catch (acyw e97) {
                                                                                                                e = e97;
                                                                                                            } catch (IOException e98) {
                                                                                                                e = e98;
                                                                                                            } catch (LinkageError e99) {
                                                                                                                e = e99;
                                                                                                            } catch (RuntimeException e100) {
                                                                                                                e = e100;
                                                                                                            }
                                                                                                        } catch (acva e101) {
                                                                                                            e = e101;
                                                                                                        } catch (acvv e102) {
                                                                                                            e = e102;
                                                                                                        } catch (acwc e103) {
                                                                                                            e = e103;
                                                                                                        } catch (acws e104) {
                                                                                                            e = e104;
                                                                                                        } catch (acwy e105) {
                                                                                                            e = e105;
                                                                                                        } catch (acyw e106) {
                                                                                                            e = e106;
                                                                                                        } catch (IOException e107) {
                                                                                                            e = e107;
                                                                                                        } catch (LinkageError e108) {
                                                                                                            e = e108;
                                                                                                        } catch (RuntimeException e109) {
                                                                                                            e = e109;
                                                                                                        }
                                                                                                    } catch (acva e110) {
                                                                                                        e = e110;
                                                                                                    } catch (acvv e111) {
                                                                                                        e = e111;
                                                                                                    } catch (acwc e112) {
                                                                                                        e = e112;
                                                                                                    } catch (acws e113) {
                                                                                                        e = e113;
                                                                                                    } catch (acwy e114) {
                                                                                                        e = e114;
                                                                                                    } catch (acyw e115) {
                                                                                                        e = e115;
                                                                                                    } catch (IOException e116) {
                                                                                                        e = e116;
                                                                                                    } catch (LinkageError e117) {
                                                                                                        e = e117;
                                                                                                    } catch (RuntimeException e118) {
                                                                                                        e = e118;
                                                                                                    }
                                                                                                } catch (acva e119) {
                                                                                                    e = e119;
                                                                                                } catch (acvv e120) {
                                                                                                    e = e120;
                                                                                                } catch (acwc e121) {
                                                                                                    e = e121;
                                                                                                } catch (acws e122) {
                                                                                                    e = e122;
                                                                                                } catch (acwy e123) {
                                                                                                    e = e123;
                                                                                                } catch (acyw e124) {
                                                                                                    e = e124;
                                                                                                } catch (IOException e125) {
                                                                                                    e = e125;
                                                                                                } catch (LinkageError e126) {
                                                                                                    e = e126;
                                                                                                } catch (RuntimeException e127) {
                                                                                                    e = e127;
                                                                                                }
                                                                                            } catch (acva e128) {
                                                                                                e = e128;
                                                                                            } catch (acvv e129) {
                                                                                                e = e129;
                                                                                            } catch (acwc e130) {
                                                                                                e = e130;
                                                                                            } catch (acws e131) {
                                                                                                e = e131;
                                                                                            } catch (acwy e132) {
                                                                                                e = e132;
                                                                                            } catch (acyw e133) {
                                                                                                e = e133;
                                                                                            } catch (IOException e134) {
                                                                                                e = e134;
                                                                                            } catch (LinkageError e135) {
                                                                                                e = e135;
                                                                                            } catch (RuntimeException e136) {
                                                                                                e = e136;
                                                                                            }
                                                                                        } catch (acva e137) {
                                                                                            e = e137;
                                                                                        } catch (acvv e138) {
                                                                                            e = e138;
                                                                                        } catch (acwc e139) {
                                                                                            e = e139;
                                                                                        } catch (acws e140) {
                                                                                            e = e140;
                                                                                        } catch (acwy e141) {
                                                                                            e = e141;
                                                                                        } catch (acyw e142) {
                                                                                            e = e142;
                                                                                        } catch (IOException e143) {
                                                                                            e = e143;
                                                                                        } catch (LinkageError e144) {
                                                                                            e = e144;
                                                                                        } catch (RuntimeException e145) {
                                                                                            e = e145;
                                                                                        }
                                                                                    } catch (acva e146) {
                                                                                        e = e146;
                                                                                    } catch (acvv e147) {
                                                                                        e = e147;
                                                                                    } catch (acwc e148) {
                                                                                        e = e148;
                                                                                    } catch (acws e149) {
                                                                                        e = e149;
                                                                                    } catch (acwy e150) {
                                                                                        e = e150;
                                                                                    } catch (acyw e151) {
                                                                                        e = e151;
                                                                                    } catch (IOException e152) {
                                                                                        e = e152;
                                                                                    } catch (LinkageError e153) {
                                                                                        e = e153;
                                                                                    } catch (RuntimeException e154) {
                                                                                        e = e154;
                                                                                    }
                                                                                } catch (acva e155) {
                                                                                    e = e155;
                                                                                } catch (acvv e156) {
                                                                                    e = e156;
                                                                                } catch (acwc e157) {
                                                                                    e = e157;
                                                                                } catch (acws e158) {
                                                                                    e = e158;
                                                                                } catch (acwy e159) {
                                                                                    e = e159;
                                                                                } catch (acyw e160) {
                                                                                    e = e160;
                                                                                } catch (IOException e161) {
                                                                                    e = e161;
                                                                                } catch (LinkageError e162) {
                                                                                    e = e162;
                                                                                } catch (RuntimeException e163) {
                                                                                    e = e163;
                                                                                }
                                                                            } catch (acva e164) {
                                                                                e = e164;
                                                                            } catch (acvv e165) {
                                                                                e = e165;
                                                                            } catch (acwc e166) {
                                                                                e = e166;
                                                                            } catch (acws e167) {
                                                                                e = e167;
                                                                            } catch (acwy e168) {
                                                                                e = e168;
                                                                            } catch (acyw e169) {
                                                                                e = e169;
                                                                            } catch (IOException e170) {
                                                                                e = e170;
                                                                            } catch (LinkageError e171) {
                                                                                e = e171;
                                                                            } catch (RuntimeException e172) {
                                                                                e = e172;
                                                                            }
                                                                        } catch (acva e173) {
                                                                            e = e173;
                                                                        } catch (acvv e174) {
                                                                            e = e174;
                                                                        } catch (acwc e175) {
                                                                            e = e175;
                                                                        } catch (acws e176) {
                                                                            e = e176;
                                                                        } catch (acwy e177) {
                                                                            e = e177;
                                                                        } catch (acyw e178) {
                                                                            e = e178;
                                                                        } catch (IOException e179) {
                                                                            e = e179;
                                                                        } catch (LinkageError e180) {
                                                                            e = e180;
                                                                        } catch (RuntimeException e181) {
                                                                            e = e181;
                                                                        }
                                                                    } catch (acva e182) {
                                                                        e = e182;
                                                                    } catch (acvv e183) {
                                                                        e = e183;
                                                                    } catch (acwc e184) {
                                                                        e = e184;
                                                                    } catch (acws e185) {
                                                                        e = e185;
                                                                    } catch (acwy e186) {
                                                                        e = e186;
                                                                    } catch (acyw e187) {
                                                                        e = e187;
                                                                    } catch (IOException e188) {
                                                                        e = e188;
                                                                    } catch (LinkageError e189) {
                                                                        e = e189;
                                                                    } catch (RuntimeException e190) {
                                                                        e = e190;
                                                                    }
                                                                } catch (acva e191) {
                                                                    e = e191;
                                                                } catch (acvv e192) {
                                                                    e = e192;
                                                                } catch (acwc e193) {
                                                                    e = e193;
                                                                } catch (acws e194) {
                                                                    e = e194;
                                                                } catch (acwy e195) {
                                                                    e = e195;
                                                                } catch (acyw e196) {
                                                                    e = e196;
                                                                } catch (IOException e197) {
                                                                    e = e197;
                                                                } catch (LinkageError e198) {
                                                                    e = e198;
                                                                } catch (RuntimeException e199) {
                                                                    e = e199;
                                                                }
                                                            } catch (acva e200) {
                                                                e = e200;
                                                            } catch (acvv e201) {
                                                                e = e201;
                                                            } catch (acwc e202) {
                                                                e = e202;
                                                            } catch (acws e203) {
                                                                e = e203;
                                                            } catch (acwy e204) {
                                                                e = e204;
                                                            } catch (acyw e205) {
                                                                e = e205;
                                                            } catch (IOException e206) {
                                                                e = e206;
                                                            } catch (LinkageError e207) {
                                                                e = e207;
                                                            } catch (RuntimeException e208) {
                                                                e = e208;
                                                            }
                                                        } catch (acva e209) {
                                                            e = e209;
                                                        } catch (acvv e210) {
                                                            e = e210;
                                                        } catch (acwc e211) {
                                                            e = e211;
                                                        } catch (acws e212) {
                                                            e = e212;
                                                        } catch (acwy e213) {
                                                            e = e213;
                                                        } catch (acyw e214) {
                                                            e = e214;
                                                        } catch (IOException e215) {
                                                            e = e215;
                                                        } catch (LinkageError e216) {
                                                            e = e216;
                                                        } catch (RuntimeException e217) {
                                                            e = e217;
                                                        }
                                                    } catch (acva e218) {
                                                        e = e218;
                                                    } catch (acvv e219) {
                                                        e = e219;
                                                    } catch (acwc e220) {
                                                        e = e220;
                                                    } catch (acws e221) {
                                                        e = e221;
                                                    } catch (acwy e222) {
                                                        e = e222;
                                                    } catch (acyw e223) {
                                                        e = e223;
                                                    } catch (IOException e224) {
                                                        e = e224;
                                                    } catch (LinkageError e225) {
                                                        e = e225;
                                                    } catch (RuntimeException e226) {
                                                        e = e226;
                                                    }
                                                } catch (acva e227) {
                                                    e = e227;
                                                } catch (acvv e228) {
                                                    e = e228;
                                                } catch (acwc e229) {
                                                    e = e229;
                                                } catch (acws e230) {
                                                    e = e230;
                                                } catch (acwy e231) {
                                                    e = e231;
                                                } catch (acyw e232) {
                                                    e = e232;
                                                } catch (IOException e233) {
                                                    e = e233;
                                                } catch (LinkageError e234) {
                                                    e = e234;
                                                } catch (RuntimeException e235) {
                                                    e = e235;
                                                }
                                            } catch (acva e236) {
                                                e = e236;
                                            } catch (acvv e237) {
                                                e = e237;
                                            } catch (acwc e238) {
                                                e = e238;
                                            } catch (acws e239) {
                                                e = e239;
                                            } catch (acwy e240) {
                                                e = e240;
                                            } catch (acyw e241) {
                                                e = e241;
                                            } catch (IOException e242) {
                                                e = e242;
                                            } catch (LinkageError e243) {
                                                e = e243;
                                            } catch (RuntimeException e244) {
                                                e = e244;
                                            }
                                        } catch (acva e245) {
                                            e = e245;
                                        } catch (acvv e246) {
                                            e = e246;
                                        } catch (acwc e247) {
                                            e = e247;
                                        } catch (acws e248) {
                                            e = e248;
                                        } catch (acwy e249) {
                                            e = e249;
                                        } catch (acyw e250) {
                                            e = e250;
                                        } catch (IOException e251) {
                                            e = e251;
                                        } catch (LinkageError e252) {
                                            e = e252;
                                        } catch (RuntimeException e253) {
                                            e = e253;
                                        }
                                    } catch (acva e254) {
                                        e = e254;
                                    } catch (acvv e255) {
                                        e = e255;
                                    } catch (acwc e256) {
                                        e = e256;
                                    } catch (acws e257) {
                                        e = e257;
                                    } catch (acwy e258) {
                                        e = e258;
                                    } catch (acyw e259) {
                                        e = e259;
                                    } catch (IOException e260) {
                                        e = e260;
                                    } catch (LinkageError e261) {
                                        e = e261;
                                    } catch (RuntimeException e262) {
                                        e = e262;
                                    }
                                } catch (acva e263) {
                                    e = e263;
                                } catch (acvv e264) {
                                    e = e264;
                                } catch (acwc e265) {
                                    e = e265;
                                } catch (acws e266) {
                                    e = e266;
                                } catch (acwy e267) {
                                    e = e267;
                                } catch (acyw e268) {
                                    e = e268;
                                } catch (IOException e269) {
                                    e = e269;
                                } catch (LinkageError e270) {
                                    e = e270;
                                } catch (RuntimeException e271) {
                                    e = e271;
                                }
                            } catch (acva e272) {
                                e = e272;
                            } catch (acvv e273) {
                                e = e273;
                            } catch (acwc e274) {
                                e = e274;
                            } catch (acws e275) {
                                e = e275;
                            } catch (acwy e276) {
                                e = e276;
                            } catch (acyw e277) {
                                e = e277;
                            } catch (IOException e278) {
                                e = e278;
                            } catch (LinkageError e279) {
                                e = e279;
                            } catch (RuntimeException e280) {
                                e = e280;
                            }
                        } catch (acva e281) {
                            e = e281;
                        } catch (acvv e282) {
                            e = e282;
                        } catch (acwc e283) {
                            e = e283;
                        } catch (acws e284) {
                            e = e284;
                        } catch (acwy e285) {
                            e = e285;
                        } catch (acyw e286) {
                            e = e286;
                        } catch (IOException e287) {
                            e = e287;
                        } catch (LinkageError e288) {
                            e = e288;
                        } catch (RuntimeException e289) {
                            e = e289;
                        }
                    } catch (acva e290) {
                        e = e290;
                    } catch (acvv e291) {
                        e = e291;
                    } catch (acwc e292) {
                        e = e292;
                    } catch (acws e293) {
                        e = e293;
                    } catch (acwy e294) {
                        e = e294;
                    } catch (acyw e295) {
                        e = e295;
                    } catch (IOException e296) {
                        e = e296;
                    } catch (LinkageError e297) {
                        e = e297;
                    } catch (RuntimeException e298) {
                        e = e298;
                    }
                } catch (acva e299) {
                    e = e299;
                } catch (acvv e300) {
                    e = e300;
                } catch (acwc e301) {
                    e = e301;
                } catch (acws e302) {
                    e = e302;
                } catch (acwy e303) {
                    e = e303;
                } catch (acyw e304) {
                    e = e304;
                } catch (IOException e305) {
                    e = e305;
                } catch (LinkageError e306) {
                    e = e306;
                } catch (RuntimeException e307) {
                    e = e307;
                }
            } catch (Throwable th) {
                acxeVar.f.g();
                throw th;
            }
        } catch (acva | acvv | acwc | acws | acwy | acyw | IOException | LinkageError | RuntimeException e308) {
            e = e308;
            i = 2;
            acwmVar = null;
        }
    }

    public final void c(acyi acyiVar, acxc acxcVar) {
        int i;
        ConnectivityManager connectivityManager;
        NetworkInfo activeNetworkInfo;
        try {
            acvi acviVar = this.f;
            acwm acwmVarA = a(acxcVar);
            long jCurrentTimeMillis = System.currentTimeMillis();
            if (jCurrentTimeMillis < acwmVarA.f()) {
                i = 1;
            } else {
                i = jCurrentTimeMillis < acwmVarA.d() ? 2 : 3;
            }
            int i2 = i - 1;
            if (i2 == 0) {
                acviVar.d(acviVar.a(acwmVarA));
                return;
            }
            if (i2 != 1) {
                acviVar.c(acwmVarA, null);
                return;
            }
            try {
                Intent intentB = gff.b(acviVar.a, null, new IntentFilter("android.intent.action.BATTERY_CHANGED"), 2);
                cddt.e(intentB);
                int intExtra = intentB.getIntExtra("plugged", -1);
                if ((intExtra == 1 || intExtra == 2) && (connectivityManager = (ConnectivityManager) acviVar.a.getSystemService("connectivity")) != null && (activeNetworkInfo = connectivityManager.getActiveNetworkInfo()) != null && activeNetworkInfo.isConnected() && activeNetworkInfo.getType() != 0 && acviVar.e() && !acvi.f(acwmVarA)) {
                    acviVar.b("su", null);
                    return;
                }
            } catch (RuntimeException e2) {
                acviVar.b.d(13, e2);
            }
            acviVar.d(acviVar.a(acwmVarA));
        } catch (RuntimeException e3) {
            acyiVar.d(6, e3);
        }
    }
}
