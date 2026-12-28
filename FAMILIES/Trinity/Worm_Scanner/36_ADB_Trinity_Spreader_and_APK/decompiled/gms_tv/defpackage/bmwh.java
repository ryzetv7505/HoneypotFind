package defpackage;

import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.PackageManager;
import android.os.Build;
import android.text.TextUtils;
import com.android.volley.toolbox.HttpHeaderParser;
import com.google.android.chimera.FragmentTransaction;
import com.google.android.gms.common.api.Status;
import com.google.android.gms.droidguard.DroidGuardResultsRequest;
import com.google.android.gms.safetynet.AttestationData;
import java.io.BufferedReader;
import java.io.ByteArrayOutputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* JADX INFO: compiled from: :com.google.android.gms@251134115@25.11.34 (080306-740024306) */
/* JADX INFO: loaded from: classes4.dex */
public final class bmwh extends arju {
    private static final String a = "bmwh";
    private static final String b;
    private final blxu c;
    private final byte[] d;
    private final String e;
    private final String f;

    static {
        abve.b(a, abli.SECURITY);
        b = "SafetyNet/251134115";
    }

    public bmwh(blxu blxuVar, byte[] bArr, String str, String str2) {
        super(45, "attest");
        this.c = blxuVar;
        this.d = bArr;
        this.e = str;
        this.f = str2;
    }

    private static final void b(Status status) throws arkt {
        throw new arkt(status.i, status.j);
    }

    /* JADX WARN: Code duplicated, block: B:107:0x0232  */
    /* JADX WARN: Code duplicated, block: B:110:0x024c  */
    /* JADX WARN: Code duplicated, block: B:113:0x0269  */
    /* JADX WARN: Code duplicated, block: B:135:0x0300 A[PHI: r7 r9
      0x0300: PHI (r7v17 java.lang.String) = (r7v0 java.lang.String), (r7v0 java.lang.String), (r7v1 java.lang.String) binds: [B:134:0x02fe, B:137:0x030a, B:406:0x0300] A[DONT_GENERATE, DONT_INLINE]
      0x0300: PHI (r9v15 java.lang.String) = (r9v0 java.lang.String), (r9v0 java.lang.String), (r9v1 java.lang.String) binds: [B:134:0x02fe, B:137:0x030a, B:406:0x0300] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Code duplicated, block: B:136:0x0306  */
    /* JADX WARN: Code duplicated, block: B:141:0x031a A[Catch: Exception -> 0x0300, TRY_LEAVE, TryCatch #29 {Exception -> 0x0300, blocks: (B:138:0x030c, B:141:0x031a), top: B:458:0x030c }] */
    /* JADX WARN: Code duplicated, block: B:143:0x0322  */
    /* JADX WARN: Code duplicated, block: B:148:0x0336 A[Catch: Exception -> 0x03ac, TryCatch #3 {Exception -> 0x03ac, blocks: (B:146:0x0328, B:149:0x033f, B:151:0x034a, B:153:0x0350, B:155:0x0356, B:148:0x0336), top: B:418:0x0328 }] */
    /* JADX WARN: Code duplicated, block: B:151:0x034a A[Catch: Exception -> 0x03ac, TryCatch #3 {Exception -> 0x03ac, blocks: (B:146:0x0328, B:149:0x033f, B:151:0x034a, B:153:0x0350, B:155:0x0356, B:148:0x0336), top: B:418:0x0328 }] */
    /* JADX WARN: Code duplicated, block: B:175:0x039f  */
    /* JADX WARN: Code duplicated, block: B:180:0x03b5 A[Catch: Exception -> 0x0412, TryCatch #28 {Exception -> 0x0412, blocks: (B:158:0x0361, B:160:0x036c, B:162:0x0376, B:166:0x0384, B:171:0x0392, B:176:0x03a1, B:180:0x03b5, B:182:0x03bb, B:184:0x03d6, B:185:0x03e4, B:187:0x03ea, B:189:0x03f4, B:191:0x03ff, B:197:0x040e, B:194:0x0408), top: B:456:0x0361 }] */
    /* JADX WARN: Code duplicated, block: B:187:0x03ea A[Catch: Exception -> 0x0412, TryCatch #28 {Exception -> 0x0412, blocks: (B:158:0x0361, B:160:0x036c, B:162:0x0376, B:166:0x0384, B:171:0x0392, B:176:0x03a1, B:180:0x03b5, B:182:0x03bb, B:184:0x03d6, B:185:0x03e4, B:187:0x03ea, B:189:0x03f4, B:191:0x03ff, B:197:0x040e, B:194:0x0408), top: B:456:0x0361 }] */
    /* JADX WARN: Code duplicated, block: B:189:0x03f4 A[Catch: Exception -> 0x0412, TryCatch #28 {Exception -> 0x0412, blocks: (B:158:0x0361, B:160:0x036c, B:162:0x0376, B:166:0x0384, B:171:0x0392, B:176:0x03a1, B:180:0x03b5, B:182:0x03bb, B:184:0x03d6, B:185:0x03e4, B:187:0x03ea, B:189:0x03f4, B:191:0x03ff, B:197:0x040e, B:194:0x0408), top: B:456:0x0361 }] */
    /* JADX WARN: Code duplicated, block: B:191:0x03ff A[Catch: Exception -> 0x0412, TryCatch #28 {Exception -> 0x0412, blocks: (B:158:0x0361, B:160:0x036c, B:162:0x0376, B:166:0x0384, B:171:0x0392, B:176:0x03a1, B:180:0x03b5, B:182:0x03bb, B:184:0x03d6, B:185:0x03e4, B:187:0x03ea, B:189:0x03f4, B:191:0x03ff, B:197:0x040e, B:194:0x0408), top: B:456:0x0361 }] */
    /* JADX WARN: Code duplicated, block: B:194:0x0408 A[Catch: Exception -> 0x0412, LOOP:10: B:190:0x03fd->B:194:0x0408, LOOP_END, TryCatch #28 {Exception -> 0x0412, blocks: (B:158:0x0361, B:160:0x036c, B:162:0x0376, B:166:0x0384, B:171:0x0392, B:176:0x03a1, B:180:0x03b5, B:182:0x03bb, B:184:0x03d6, B:185:0x03e4, B:187:0x03ea, B:189:0x03f4, B:191:0x03ff, B:197:0x040e, B:194:0x0408), top: B:456:0x0361 }] */
    /* JADX WARN: Code duplicated, block: B:195:0x040b A[EDGE_INSN: B:195:0x040b->B:196:0x040c BREAK  A[LOOP:10: B:190:0x03fd->B:194:0x0408]] */
    /* JADX WARN: Code duplicated, block: B:202:0x041c A[LOOP:5: B:200:0x0416->B:202:0x041c, LOOP_END] */
    /* JADX WARN: Code duplicated, block: B:205:0x0433  */
    /* JADX WARN: Code duplicated, block: B:207:0x043b  */
    /* JADX WARN: Code duplicated, block: B:209:0x044b  */
    /* JADX WARN: Code duplicated, block: B:211:0x0453  */
    /* JADX WARN: Code duplicated, block: B:215:0x0468  */
    /* JADX WARN: Code duplicated, block: B:217:0x0474  */
    /* JADX WARN: Code duplicated, block: B:221:0x048b  */
    /* JADX WARN: Code duplicated, block: B:224:0x04a3  */
    /* JADX WARN: Code duplicated, block: B:229:0x04bf  */
    /* JADX WARN: Code duplicated, block: B:231:0x04cb  */
    /* JADX WARN: Code duplicated, block: B:233:0x04dd  */
    /* JADX WARN: Code duplicated, block: B:236:0x04ea  */
    /* JADX WARN: Code duplicated, block: B:238:0x04f6  */
    /* JADX WARN: Code duplicated, block: B:240:0x04fd  */
    /* JADX WARN: Code duplicated, block: B:242:0x050b  */
    /* JADX WARN: Code duplicated, block: B:243:0x0523  */
    /* JADX WARN: Code duplicated, block: B:246:0x0535  */
    /* JADX WARN: Code duplicated, block: B:248:0x053a  */
    /* JADX WARN: Code duplicated, block: B:249:0x053d  */
    /* JADX WARN: Code duplicated, block: B:252:0x0552  */
    /* JADX WARN: Code duplicated, block: B:253:0x0555  */
    /* JADX WARN: Code duplicated, block: B:256:0x0568  */
    /* JADX WARN: Code duplicated, block: B:259:0x05b9 A[Catch: IOException -> 0x06f1, all -> 0x06f4, TRY_ENTER, TRY_LEAVE, TryCatch #6 {IOException -> 0x06f1, blocks: (B:259:0x05b9, B:270:0x05eb), top: B:422:0x05b7 }] */
    /* JADX WARN: Code duplicated, block: B:265:0x05db A[Catch: all -> 0x05e0, IOException -> 0x05e5, TRY_ENTER, TRY_LEAVE, TryCatch #43 {IOException -> 0x05e5, all -> 0x05e0, blocks: (B:260:0x05c6, B:261:0x05c9, B:265:0x05db), top: B:476:0x05c6 }] */
    /* JADX WARN: Code duplicated, block: B:270:0x05eb A[Catch: IOException -> 0x06f1, all -> 0x06f4, TRY_ENTER, TRY_LEAVE, TryCatch #6 {IOException -> 0x06f1, blocks: (B:259:0x05b9, B:270:0x05eb), top: B:422:0x05b7 }] */
    /* JADX WARN: Code duplicated, block: B:274:0x05fa A[Catch: all -> 0x06e8, IOException -> 0x06ec, TryCatch #5 {all -> 0x06e8, blocks: (B:272:0x05f2, B:274:0x05fa, B:276:0x0601, B:277:0x0606, B:281:0x062c, B:284:0x0634, B:285:0x063d, B:286:0x063e), top: B:421:0x05f2 }] */
    /* JADX WARN: Code duplicated, block: B:276:0x0601 A[Catch: all -> 0x06e8, IOException -> 0x06ec, TryCatch #5 {all -> 0x06e8, blocks: (B:272:0x05f2, B:274:0x05fa, B:276:0x0601, B:277:0x0606, B:281:0x062c, B:284:0x0634, B:285:0x063d, B:286:0x063e), top: B:421:0x05f2 }] */
    /* JADX WARN: Code duplicated, block: B:280:0x062b  */
    /* JADX WARN: Code duplicated, block: B:284:0x0634 A[Catch: all -> 0x06e8, IOException -> 0x06ec, TRY_ENTER, TryCatch #5 {all -> 0x06e8, blocks: (B:272:0x05f2, B:274:0x05fa, B:276:0x0601, B:277:0x0606, B:281:0x062c, B:284:0x0634, B:285:0x063d, B:286:0x063e), top: B:421:0x05f2 }] */
    /* JADX WARN: Code duplicated, block: B:286:0x063e A[Catch: all -> 0x06e8, IOException -> 0x06ec, TRY_LEAVE, TryCatch #5 {all -> 0x06e8, blocks: (B:272:0x05f2, B:274:0x05fa, B:276:0x0601, B:277:0x0606, B:281:0x062c, B:284:0x0634, B:285:0x063d, B:286:0x063e), top: B:421:0x05f2 }] */
    /* JADX WARN: Code duplicated, block: B:289:0x0646  */
    /* JADX WARN: Code duplicated, block: B:290:0x0648  */
    /* JADX WARN: Code duplicated, block: B:293:0x064f A[Catch: all -> 0x06e6, IOException -> 0x06ed, TryCatch #4 {all -> 0x06e6, blocks: (B:294:0x0657, B:296:0x065f, B:299:0x066e, B:305:0x0685, B:331:0x06d5, B:332:0x06d8, B:291:0x0649, B:293:0x064f, B:334:0x06db, B:335:0x06e5), top: B:420:0x0649 }] */
    /* JADX WARN: Code duplicated, block: B:302:0x0679 A[DONT_INVERT] */
    /* JADX WARN: Code duplicated, block: B:303:0x067b  */
    /* JADX WARN: Code duplicated, block: B:305:0x0685 A[Catch: all -> 0x06e6, IOException -> 0x06ed, TRY_ENTER, TRY_LEAVE, TryCatch #4 {all -> 0x06e6, blocks: (B:294:0x0657, B:296:0x065f, B:299:0x066e, B:305:0x0685, B:331:0x06d5, B:332:0x06d8, B:291:0x0649, B:293:0x064f, B:334:0x06db, B:335:0x06e5), top: B:420:0x0649 }] */
    /* JADX WARN: Code duplicated, block: B:309:0x0698 A[DONT_INVERT] */
    /* JADX WARN: Code duplicated, block: B:320:0x06bd  */
    /* JADX WARN: Code duplicated, block: B:334:0x06db A[Catch: all -> 0x06e6, IOException -> 0x06ee, TryCatch #4 {all -> 0x06e6, blocks: (B:294:0x0657, B:296:0x065f, B:299:0x066e, B:305:0x0685, B:331:0x06d5, B:332:0x06d8, B:291:0x0649, B:293:0x064f, B:334:0x06db, B:335:0x06e5), top: B:420:0x0649 }] */
    /* JADX WARN: Code duplicated, block: B:350:0x06ff  */
    /* JADX WARN: Code duplicated, block: B:358:0x0712  */
    /* JADX WARN: Code duplicated, block: B:361:0x071b  */
    /* JADX WARN: Code duplicated, block: B:367:0x0738  */
    /* JADX WARN: Code duplicated, block: B:368:0x0741  */
    /* JADX WARN: Code duplicated, block: B:371:0x074e  */
    /* JADX WARN: Code duplicated, block: B:375:0x075e  */
    /* JADX WARN: Code duplicated, block: B:378:0x0771  */
    /* JADX WARN: Code duplicated, block: B:380:0x0774  */
    /* JADX WARN: Code duplicated, block: B:382:0x0783  */
    /* JADX WARN: Code duplicated, block: B:385:0x078a  */
    /* JADX WARN: Code duplicated, block: B:388:0x0799 A[LOOP:1: B:386:0x0793->B:388:0x0799, LOOP_END] */
    /* JADX WARN: Code duplicated, block: B:391:0x07b6  */
    /* JADX WARN: Code duplicated, block: B:392:0x07d1  */
    /* JADX WARN: Code duplicated, block: B:395:0x07e8  */
    /* JADX WARN: Code duplicated, block: B:397:0x07ee  */
    /* JADX WARN: Code duplicated, block: B:442:0x06fa A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:444:0x06b8 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:452:0x070d A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:489:0x06a1 A[EDGE_INSN: B:489:0x06a1->B:314:0x06a1 BREAK  A[LOOP:2: B:307:0x0692->B:491:0x0692], SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:490:0x069a A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:492:0x0692 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:505:0x04a9 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:515:0x040e A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:516:0x0412 A[EDGE_INSN: B:516:0x0412->B:199:0x0412 BREAK  A[LOOP:9: B:185:0x03e4->B:517:0x03e4], SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:518:0x03e4 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:520:0x0407 A[SYNTHETIC] */
    /* JADX WARN: Code duplicated, block: B:521:0x040b A[SYNTHETIC] */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r10v25 */
    /* JADX WARN: Type inference failed for: r10v26 */
    /* JADX WARN: Type inference failed for: r10v40 */
    /* JADX WARN: Type inference failed for: r10v42 */
    /* JADX WARN: Type inference failed for: r10v45 */
    /* JADX WARN: Type inference failed for: r10v48 */
    /* JADX WARN: Type inference failed for: r10v49 */
    /* JADX WARN: Type inference failed for: r10v50 */
    /* JADX WARN: Type inference failed for: r10v51 */
    /* JADX WARN: Type inference failed for: r12v36 */
    /* JADX WARN: Type inference failed for: r12v37, types: [com.google.android.gms.safetynet.AttestationData] */
    /* JADX WARN: Type inference failed for: r12v40 */
    /* JADX WARN: Type inference failed for: r12v41 */
    /* JADX WARN: Type inference failed for: r12v46 */
    /* JADX WARN: Type inference failed for: r12v50, types: [com.google.android.gms.safetynet.AttestationData] */
    /* JADX WARN: Type inference failed for: r12v51 */
    /* JADX WARN: Type inference failed for: r12v56 */
    /* JADX WARN: Type inference failed for: r12v57 */
    /* JADX WARN: Type inference failed for: r12v58 */
    /* JADX WARN: Type inference failed for: r12v59 */
    /* JADX WARN: Type inference failed for: r12v60 */
    /* JADX WARN: Type inference failed for: r13v21 */
    /* JADX WARN: Type inference failed for: r13v22 */
    /* JADX WARN: Type inference failed for: r13v23 */
    /* JADX WARN: Type inference failed for: r13v24 */
    /* JADX WARN: Type inference failed for: r13v25 */
    /* JADX WARN: Type inference failed for: r14v39 */
    /* JADX WARN: Type inference failed for: r14v41, types: [java.io.InputStream] */
    /* JADX WARN: Type inference failed for: r14v42 */
    /* JADX WARN: Type inference failed for: r14v43, types: [bmwd] */
    /* JADX WARN: Type inference failed for: r14v46 */
    /* JADX WARN: Type inference failed for: r14v47 */
    /* JADX WARN: Type inference failed for: r14v48 */
    /* JADX WARN: Type inference failed for: r14v49 */
    /* JADX WARN: Type inference failed for: r14v51 */
    /* JADX WARN: Type inference failed for: r2v61, types: [blxu] */
    /* JADX WARN: Type inference failed for: r4v30 */
    /* JADX WARN: Type inference failed for: r4v31 */
    /* JADX WARN: Type inference failed for: r4v35 */
    /* JADX WARN: Type inference failed for: r4v37 */
    /* JADX WARN: Type inference failed for: r4v39 */
    /* JADX WARN: Type inference failed for: r4v42, types: [boolean] */
    /* JADX WARN: Type inference failed for: r4v43 */
    /* JADX WARN: Type inference failed for: r4v47 */
    /* JADX WARN: Type inference failed for: r4v48 */
    /* JADX WARN: Type inference failed for: r4v51 */
    /* JADX WARN: Type inference failed for: r4v57 */
    /* JADX WARN: Type inference failed for: r4v58 */
    /* JADX WARN: Type inference failed for: r4v59 */
    /* JADX WARN: Type inference failed for: r4v60 */
    /* JADX WARN: Type inference failed for: r4v61 */
    /* JADX WARN: Type inference failed for: r4v62 */
    /* JADX WARN: Type inference failed for: r4v63 */
    /* JADX WARN: Type inference failed for: r6v30 */
    /* JADX WARN: Type inference failed for: r6v31, types: [java.io.DataOutputStream] */
    /* JADX WARN: Type inference failed for: r6v47 */
    /* JADX WARN: Type inference fix 'apply assigned field type' failed
    java.lang.UnsupportedOperationException: ArgType.getObject(), call class: class jadx.core.dex.instructions.args.ArgType$UnknownArg
    	at jadx.core.dex.instructions.args.ArgType.getObject(ArgType.java:596)
    	at jadx.core.dex.attributes.nodes.ClassTypeVarsAttr.getTypeVarsMapFor(ClassTypeVarsAttr.java:35)
    	at jadx.core.dex.nodes.utils.TypeUtils.replaceClassGenerics(TypeUtils.java:177)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.insertExplicitUseCast(FixTypesVisitor.java:397)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.tryFieldTypeWithNewCasts(FixTypesVisitor.java:359)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.applyFieldType(FixTypesVisitor.java:309)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.visit(FixTypesVisitor.java:94)
     */
    /* JADX WARN: Unreachable blocks removed: 1, instructions: 1 */
    @Override // defpackage.arju
    public final void f(Context context) throws Throwable {
        ArrayDeque arrayDeque;
        int i;
        int i2;
        InputStreamReader inputStreamReader;
        InputStreamReader inputStreamReader2;
        boolean z;
        cqwh cqwhVarV;
        cqwn cqwnVar;
        String str;
        Pattern patternCompile;
        boolean z2;
        Field field;
        Method method;
        Field field2;
        Object obj;
        boolean z3;
        int i3;
        ArrayList<String> arrayList;
        String[] strArr;
        int i4;
        String str2;
        String str3;
        Process processExec;
        BufferedReader bufferedReader;
        String line;
        Matcher matcher;
        String strGroup;
        String[] strArr2;
        int i5;
        String str4;
        File file;
        File[] fileArrListFiles;
        bmwb bmwbVar;
        int size;
        int i6;
        cqwh cqwhVarV2;
        String str5;
        byte[] bArr;
        bmwb bmwbVar2;
        cqxb cqxbVar;
        cqwh cqwhVarV3;
        bmwc bmwcVar;
        Status status;
        ?? attestationData;
        ?? r13;
        String str6;
        StringBuilder sb;
        Iterator it;
        String str7;
        String str8;
        Map mapD;
        czoa czoaVar;
        String strB;
        String str9;
        bmwc bmwcVar2;
        bmwc bmwcVar3;
        int i7;
        HttpURLConnection httpURLConnection;
        InputStream inputStream;
        HttpURLConnection httpURLConnection2;
        ?? r14;
        ?? r10;
        ?? r4;
        HttpURLConnection httpURLConnection3;
        ?? r15;
        ?? r11;
        ?? r5;
        String str10;
        String str11;
        URL url;
        HttpURLConnection httpURLConnection4;
        Object obj2;
        ?? N;
        InputStream inputStream2;
        String str12;
        String strL;
        int i8;
        int iT;
        ?? r6;
        DataOutputStream dataOutputStream;
        InputStream inputStream3;
        boolean z4;
        ByteArrayOutputStream byteArrayOutputStream;
        byte[] bArr2;
        int i9;
        ddow ddowVar;
        int i10;
        ?? r12;
        if (context == null) {
            b(Status.d);
            return;
        }
        if (this.d == null) {
            b(new Status(10));
            return;
        }
        bmwj bmwjVar = new bmwj(context);
        String str13 = this.e;
        String str14 = ",";
        String str15 = "snet_attestation_request_times_ms_";
        if (TextUtils.isEmpty(str13)) {
            arrayDeque = new ArrayDeque();
        } else {
            Iterable iterableJ = cdcy.f(",").j(czoa.u() ? bmwjVar.b.getString("snet_attestation_request_times_ms_".concat(String.valueOf(str13)), "") : bmwjVar.a.getString("snet_attestation_request_times_ms_".concat(String.valueOf(str13)), ""));
            ArrayDeque arrayDeque2 = new ArrayDeque();
            Iterator it2 = iterableJ.iterator();
            while (it2.hasNext()) {
                try {
                    Long lValueOf = Long.valueOf((String) it2.next(), 10);
                    lValueOf.longValue();
                    arrayDeque2.add(lValueOf);
                } catch (NumberFormatException unused) {
                }
            }
            arrayDeque = arrayDeque2;
        }
        long jCurrentTimeMillis = System.currentTimeMillis();
        while (!arrayDeque.isEmpty()) {
            Long l = (Long) arrayDeque.peek();
            if (l.longValue() < jCurrentTimeMillis && l.longValue() + 120000 >= jCurrentTimeMillis) {
                break;
            } else {
                arrayDeque.remove();
            }
        }
        if (arrayDeque.size() >= 10) {
            status = Status.f;
            r12 = 0;
        } else {
            Status status2 = Status.b;
            cqwh cqwhVarV4 = bmwb.a.v();
            cqvc cqvcVarX = cqvc.x(this.d);
            if (!cqwhVarV4.b.N()) {
                cqwhVarV4.J();
            }
            bmwb bmwbVar3 = (bmwb) cqwhVarV4.b;
            bmwbVar3.b |= 1;
            bmwbVar3.c = cqvcVarX;
            long jCurrentTimeMillis2 = System.currentTimeMillis();
            if (!cqwhVarV4.b.N()) {
                cqwhVarV4.J();
            }
            cqwn cqwnVar2 = cqwhVarV4.b;
            bmwb bmwbVar4 = (bmwb) cqwnVar2;
            bmwbVar4.b |= 32;
            bmwbVar4.j = jCurrentTimeMillis2;
            String str16 = this.e;
            if (str16 != null) {
                if (!cqwnVar2.N()) {
                    cqwhVarV4.J();
                }
                bmwb bmwbVar5 = (bmwb) cqwhVarV4.b;
                bmwbVar5.b |= 2;
                bmwbVar5.d = str16;
            }
            bmqf bmqfVarA = bmqg.a(str16, context.getPackageManager());
            if (bmqfVarA == null) {
                str2 = ",";
                str3 = "snet_attestation_request_times_ms_";
                bmwbVar = null;
                i = 200;
                i2 = 0;
            } else {
                byte[] bArr3 = bmqfVarA.a;
                if (bArr3 != null) {
                    cqvc cqvcVarX2 = cqvc.x(bArr3);
                    if (!cqwhVarV4.b.N()) {
                        cqwhVarV4.J();
                    }
                    bmwb bmwbVar6 = (bmwb) cqwhVarV4.b;
                    i = 200;
                    bmwbVar6.b |= 4;
                    bmwbVar6.f = cqvcVarX2;
                } else {
                    i = 200;
                }
                byte[][] bArr4 = bmqfVarA.b;
                if (bArr4 != null) {
                    int i11 = 0;
                    while (i11 < bArr4.length) {
                        cqvc cqvcVarX3 = cqvc.x(bmqfVarA.b[i11]);
                        if (!cqwhVarV4.b.N()) {
                            cqwhVarV4.J();
                        }
                        bmwb bmwbVar7 = (bmwb) cqwhVarV4.b;
                        bmqf bmqfVar = bmqfVarA;
                        cqxb cqxbVar2 = bmwbVar7.e;
                        if (!cqxbVar2.c()) {
                            bmwbVar7.e = cqwn.E(cqxbVar2);
                        }
                        bmwbVar7.e.add(cqvcVarX3);
                        i11++;
                        bmqfVarA = bmqfVar;
                    }
                }
                i2 = 0;
                if (!cqwhVarV4.b.N()) {
                    cqwhVarV4.J();
                }
                bmwb bmwbVar8 = (bmwb) cqwhVarV4.b;
                bmwbVar8.b |= 8;
                bmwbVar8.g = 251134115;
                boolean zC = abuq.c(context);
                if (!cqwhVarV4.b.N()) {
                    cqwhVarV4.J();
                }
                bmwb bmwbVar9 = (bmwb) cqwhVarV4.b;
                bmwbVar9.b |= 64;
                bmwbVar9.k = zC;
                ArrayList arrayList2 = new ArrayList();
                for (bmww bmwwVar : bmwy.a()) {
                    if (bmwwVar.b) {
                        arrayList2.add(bmwwVar);
                    }
                }
                bnae bnaeVar = bnae.INSTANCE;
                boolean zA = bnaeVar.a();
                if (bnaeVar.a()) {
                    try {
                        inputStreamReader2 = new InputStreamReader(new FileInputStream(bnaeVar.b));
                        try {
                            if (((char) inputStreamReader2.read()) == '1') {
                                try {
                                    inputStreamReader2.close();
                                } catch (IOException unused2) {
                                }
                                z = true;
                            } else {
                                try {
                                    inputStreamReader2.close();
                                } catch (IOException unused3) {
                                }
                                z = false;
                            }
                        } catch (FileNotFoundException unused4) {
                            if (inputStreamReader2 != null) {
                            }
                            z = false;
                            cqwhVarV = bmwf.a.v();
                            if (!cqwhVarV.b.N()) {
                                cqwhVarV.J();
                            }
                            cqwnVar = cqwhVarV.b;
                            bmwf bmwfVar = (bmwf) cqwnVar;
                            bmwfVar.b |= 1;
                            bmwfVar.c = zA;
                            if (!cqwnVar.N()) {
                                cqwhVarV.J();
                            }
                            bmwf bmwfVar2 = (bmwf) cqwhVarV.b;
                            bmwfVar2.b |= 2;
                            bmwfVar2.d = z;
                            bmwf bmwfVar3 = (bmwf) cqwhVarV.F();
                            if (!cqwhVarV4.b.N()) {
                                cqwhVarV4.J();
                            }
                            bmwb bmwbVar10 = (bmwb) cqwhVarV4.b;
                            bmwfVar3.getClass();
                            bmwbVar10.i = bmwfVar3;
                            bmwbVar10.b |= 16;
                            String[] strArr3 = bmwx.a;
                            str = "libcore.io";
                            patternCompile = Pattern.compile(".*avc: denied \\{ getattr \\}.*for path=\"(.*)\" dev=.*su_exec.*");
                            Class.forName(a.v("libcore.io", ".StructStat"));
                            Class<?> cls = Class.forName(a.v(str, ".StructStat"));
                            Class<?> cls2 = Class.forName(a.v(str, ".OsConstants"));
                            Class<?> cls3 = Class.forName(a.v(str, ".Os"));
                            obj = Class.forName("libcore.io.Libcore").getField("os").get(null);
                            z2 = z;
                            try {
                                method = cls3.getMethod("lstat", String.class);
                                try {
                                    field2 = cls.getField("st_mode");
                                    try {
                                        field = cls.getField("st_uid");
                                        try {
                                            i3 = cls2.getField("S_ISUID").getInt(null);
                                            z3 = true;
                                        } catch (ClassNotFoundException | IllegalAccessException | IllegalArgumentException | NoSuchFieldException | NoSuchMethodException unused5) {
                                            z3 = false;
                                            i3 = 0;
                                        }
                                    } catch (ClassNotFoundException | IllegalAccessException | IllegalArgumentException | NoSuchFieldException | NoSuchMethodException unused6) {
                                        field = null;
                                    }
                                } catch (ClassNotFoundException | IllegalAccessException | IllegalArgumentException | NoSuchFieldException | NoSuchMethodException unused7) {
                                    field = null;
                                    field2 = null;
                                    z3 = false;
                                    i3 = 0;
                                    arrayList = new ArrayList();
                                    if (z3) {
                                        try {
                                            strArr = bmwx.a;
                                            int i12 = i3;
                                            i4 = 0;
                                            int i13 = 0;
                                            while (i4 < 9) {
                                                str4 = strArr[i4];
                                                if (cvqp.i()) {
                                                    try {
                                                        str3 = str15;
                                                        try {
                                                            file = new File(alcl.a.a(str4));
                                                        } catch (Exception unused8) {
                                                            str2 = str14;
                                                            for (String str17 : arrayList) {
                                                                bmww bmwwVar2 = new bmww();
                                                                bmwwVar2.a = str17;
                                                                arrayList2.add(bmwwVar2);
                                                            }
                                                            if (!arrayList2.isEmpty()) {
                                                                size = arrayList2.size();
                                                                for (i6 = 0; i6 < size; i6++) {
                                                                    bmww bmwwVar3 = (bmww) arrayList2.get(i6);
                                                                    cqwhVarV2 = bmwg.a.v();
                                                                    str5 = bmwwVar3.a;
                                                                    if (str5 != null) {
                                                                        if (!cqwhVarV2.b.N()) {
                                                                            cqwhVarV2.J();
                                                                        }
                                                                        bmwg bmwgVar = (bmwg) cqwhVarV2.b;
                                                                        bmwgVar.b |= 1;
                                                                        bmwgVar.c = str5;
                                                                    }
                                                                    bArr = bmwwVar3.c;
                                                                    if (bArr != null) {
                                                                        cqvc cqvcVarX4 = cqvc.x(bArr);
                                                                        if (!cqwhVarV2.b.N()) {
                                                                            cqwhVarV2.J();
                                                                        }
                                                                        bmwg bmwgVar2 = (bmwg) cqwhVarV2.b;
                                                                        bmwgVar2.b |= 2;
                                                                        bmwgVar2.d = cqvcVarX4;
                                                                    }
                                                                    if (!cqwhVarV4.b.N()) {
                                                                        cqwhVarV4.J();
                                                                    }
                                                                    bmwbVar2 = (bmwb) cqwhVarV4.b;
                                                                    bmwg bmwgVar3 = (bmwg) cqwhVarV2.F();
                                                                    bmwgVar3.getClass();
                                                                    cqxbVar = bmwbVar2.h;
                                                                    if (!cqxbVar.c()) {
                                                                        bmwbVar2.h = cqwn.E(cqxbVar);
                                                                    }
                                                                    bmwbVar2.h.add(bmwgVar3);
                                                                }
                                                            }
                                                            bmwbVar = (bmwb) cqwhVarV4.F();
                                                            cqwhVarV3 = bmwc.a.v();
                                                            if (bmwbVar != null) {
                                                                cqvc cqvcVarO = bmwbVar.o();
                                                                if (!cqwhVarV3.b.N()) {
                                                                    cqwhVarV3.J();
                                                                }
                                                                bmwc bmwcVar4 = (bmwc) cqwhVarV3.b;
                                                                bmwcVar4.b |= 1;
                                                                bmwcVar4.c = cqvcVarO;
                                                            }
                                                            bmwcVar = (bmwc) cqwhVarV3.b;
                                                            if ((bmwcVar.b & 1) != 0) {
                                                                mapD = bmqh.d(bmwcVar.c.J());
                                                                if (mapD == null) {
                                                                    status = Status.d;
                                                                } else {
                                                                    czoaVar = czoa.a;
                                                                    if (czoaVar.a().E()) {
                                                                        DroidGuardResultsRequest droidGuardResultsRequest = new DroidGuardResultsRequest();
                                                                        droidGuardResultsRequest.a.putString("thirdPartyCallerAppPackageName", this.e);
                                                                        strB = new acsp(context).b("attest", mapD, droidGuardResultsRequest);
                                                                    } else {
                                                                        strB = new acsp(context).b("attest", mapD, null);
                                                                    }
                                                                    if (!cqwhVarV3.b.N()) {
                                                                        cqwhVarV3.J();
                                                                    }
                                                                    if (strB == null) {
                                                                        str9 = "";
                                                                    } else {
                                                                        str9 = strB;
                                                                    }
                                                                    bmwcVar2 = (bmwc) cqwhVarV3.b;
                                                                    bmwcVar2.b |= 2;
                                                                    bmwcVar2.d = str9;
                                                                    if (bmwcVar2.d.isEmpty()) {
                                                                        status = Status.d;
                                                                    } else {
                                                                        bmwcVar3 = (bmwc) cqwhVarV3.F();
                                                                        abnq.b(6146);
                                                                        try {
                                                                            try {
                                                                                str10 = this.f;
                                                                                if (TextUtils.isEmpty(str10)) {
                                                                                    str10 = "AIzaSyDqVnJBjE5ymo--oBJt3On7HQx9xNm1RHA";
                                                                                }
                                                                                String str18 = czoaVar.a().x() + str10;
                                                                                String str19 = b;
                                                                                String str20 = Build.DEVICE;
                                                                                str11 = Build.ID;
                                                                                String str21 = str19 + " (" + str20 + " " + str11 + "); gzip";
                                                                                url = new URL(str18);
                                                                                try {
                                                                                    if (czoa.a.a().H()) {
                                                                                        ddowVar = new ddow(url, aama.a().getCronetEngine());
                                                                                        try {
                                                                                            ddowVar.b(6146);
                                                                                            try {
                                                                                                i10 = context.getPackageManager().getApplicationInfo(this.e, i2).uid;
                                                                                            } catch (PackageManager.NameNotFoundException unused9) {
                                                                                                i10 = -1;
                                                                                            }
                                                                                            if (i10 != -1) {
                                                                                                ddowVar.c(i10);
                                                                                            }
                                                                                            httpURLConnection4 = ddowVar;
                                                                                            obj2 = ddowVar;
                                                                                        } catch (IOException unused10) {
                                                                                            httpURLConnection3 = ddowVar;
                                                                                            r4 = 0;
                                                                                            r10 = 0;
                                                                                            r14 = 0;
                                                                                        } catch (Throwable th) {
                                                                                            th = th;
                                                                                            httpURLConnection2 = ddowVar;
                                                                                            inputStream = null;
                                                                                            if (inputStream != null) {
                                                                                                try {
                                                                                                    inputStream.close();
                                                                                                } catch (IOException unused11) {
                                                                                                }
                                                                                            }
                                                                                            if (httpURLConnection2 != null) {
                                                                                                abxo.c(httpURLConnection2);
                                                                                            }
                                                                                            abnq.a();
                                                                                            throw th;
                                                                                        }
                                                                                    } else {
                                                                                        httpURLConnection4 = (HttpURLConnection) abxo.a(url, 6146);
                                                                                        obj2 = str11;
                                                                                    }
                                                                                    try {
                                                                                        try {
                                                                                            str12 = this.e;
                                                                                            strL = abts.l(context, str12);
                                                                                            if (str12 != null) {
                                                                                                httpURLConnection4.setRequestProperty("X-Android-Package", str12);
                                                                                            }
                                                                                            if (strL != null) {
                                                                                                httpURLConnection4.setRequestProperty("X-Android-Cert", strL);
                                                                                            }
                                                                                            httpURLConnection4.setRequestProperty(HttpHeaderParser.HEADER_CONTENT_TYPE, "application/x-protobuf");
                                                                                            httpURLConnection4.setRequestProperty("User-Agent", str21);
                                                                                            httpURLConnection4.setConnectTimeout(30000);
                                                                                            httpURLConnection4.setReadTimeout(30000);
                                                                                            httpURLConnection4.setDoInput(true);
                                                                                            httpURLConnection4.setDoOutput(true);
                                                                                            N = bmwcVar3.N();
                                                                                            try {
                                                                                                try {
                                                                                                    try {
                                                                                                        try {
                                                                                                            try {
                                                                                                                if (N != 0) {
                                                                                                                    iT = bmwcVar3.t(null);
                                                                                                                    if (iT < 0) {
                                                                                                                        throw new IllegalStateException(a.i(iT, "serialized size must be non-negative, was "));
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    i8 = bmwcVar3.bI & Integer.MAX_VALUE;
                                                                                                                    if (i8 != Integer.MAX_VALUE) {
                                                                                                                        iT = i8;
                                                                                                                    } else {
                                                                                                                        inputStream2 = null;
                                                                                                                        N = 0;
                                                                                                                        try {
                                                                                                                            iT = bmwcVar3.t(null);
                                                                                                                            if (iT < 0) {
                                                                                                                                throw new IllegalStateException(a.i(iT, "serialized size must be non-negative, was "));
                                                                                                                            }
                                                                                                                            bmwcVar3.bI = (bmwcVar3.bI & Integer.MIN_VALUE) | iT;
                                                                                                                        } catch (Throwable th2) {
                                                                                                                            th = th2;
                                                                                                                            inputStream = inputStream2;
                                                                                                                            httpURLConnection2 = httpURLConnection4;
                                                                                                                            if (inputStream != null) {
                                                                                                                                inputStream.close();
                                                                                                                            }
                                                                                                                            if (httpURLConnection2 != null) {
                                                                                                                                abxo.c(httpURLConnection2);
                                                                                                                            }
                                                                                                                            abnq.a();
                                                                                                                            throw th;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    httpURLConnection4.setRequestProperty("Content-Length", Integer.toString(iT));
                                                                                                                    httpURLConnection4.setUseCaches(false);
                                                                                                                    dataOutputStream = new DataOutputStream(httpURLConnection4.getOutputStream());
                                                                                                                    bmwcVar3.q(dataOutputStream);
                                                                                                                    dataOutputStream.close();
                                                                                                                    if (httpURLConnection4.getResponseCode() != i) {
                                                                                                                        if (httpURLConnection4 != null) {
                                                                                                                            abxo.c(httpURLConnection4);
                                                                                                                        }
                                                                                                                        abnq.a();
                                                                                                                        r15 = N;
                                                                                                                        r11 = 0;
                                                                                                                        r5 = N;
                                                                                                                    } else {
                                                                                                                        inputStream3 = httpURLConnection4.getInputStream();
                                                                                                                        try {
                                                                                                                            try {
                                                                                                                                byteArrayOutputStream = new ByteArrayOutputStream();
                                                                                                                                bArr2 = new byte[FragmentTransaction.TRANSIT_ENTER_MASK];
                                                                                                                                while (true) {
                                                                                                                                    i9 = inputStream3.read(bArr2);
                                                                                                                                    if (i9 >= 0) {
                                                                                                                                        break;
                                                                                                                                    } else if (i9 > 0) {
                                                                                                                                        try {
                                                                                                                                            byteArrayOutputStream.write(bArr2, 0, i9);
                                                                                                                                        } catch (IOException unused12) {
                                                                                                                                            z4 = false;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    httpURLConnection3 = httpURLConnection4;
                                                                                                                                    r14 = inputStream3;
                                                                                                                                    r4 = N;
                                                                                                                                    r10 = z4;
                                                                                                                                    if (r14 != 0) {
                                                                                                                                        try {
                                                                                                                                            r14.close();
                                                                                                                                        } catch (IOException unused13) {
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (httpURLConnection3 != null) {
                                                                                                                                        abxo.c(httpURLConnection3);
                                                                                                                                    }
                                                                                                                                    abnq.a();
                                                                                                                                    r15 = r4;
                                                                                                                                    r5 = r4;
                                                                                                                                    r11 = r10;
                                                                                                                                }
                                                                                                                                byte[] byteArray = byteArrayOutputStream.toByteArray();
                                                                                                                                z4 = false;
                                                                                                                                r11 = 0;
                                                                                                                                try {
                                                                                                                                    cqwn cqwnVarY = cqwn.y(bmwd.a, byteArray, 0, byteArray.length, cqvw.a());
                                                                                                                                    cqwn.O(cqwnVarY);
                                                                                                                                    bmwd bmwdVar = (bmwd) cqwnVarY;
                                                                                                                                    if (inputStream3 != null) {
                                                                                                                                        try {
                                                                                                                                            inputStream3.close();
                                                                                                                                        } catch (IOException unused14) {
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (httpURLConnection4 != null) {
                                                                                                                                        abxo.c(httpURLConnection4);
                                                                                                                                    }
                                                                                                                                    abnq.a();
                                                                                                                                    r15 = bmwdVar;
                                                                                                                                    r5 = N;
                                                                                                                                } catch (IOException unused15) {
                                                                                                                                    httpURLConnection3 = httpURLConnection4;
                                                                                                                                    r14 = inputStream3;
                                                                                                                                    r4 = N;
                                                                                                                                    r10 = z4;
                                                                                                                                    if (r14 != 0) {
                                                                                                                                        r14.close();
                                                                                                                                    }
                                                                                                                                    if (httpURLConnection3 != null) {
                                                                                                                                        abxo.c(httpURLConnection3);
                                                                                                                                    }
                                                                                                                                    abnq.a();
                                                                                                                                    r15 = r4;
                                                                                                                                    r5 = r4;
                                                                                                                                    r11 = r10;
                                                                                                                                }
                                                                                                                            } catch (IOException unused16) {
                                                                                                                                z4 = false;
                                                                                                                            }
                                                                                                                        } catch (Throwable th3) {
                                                                                                                            th = th3;
                                                                                                                            inputStream = inputStream3;
                                                                                                                            httpURLConnection2 = httpURLConnection4;
                                                                                                                            if (inputStream != null) {
                                                                                                                                inputStream.close();
                                                                                                                            }
                                                                                                                            if (httpURLConnection2 != null) {
                                                                                                                                abxo.c(httpURLConnection2);
                                                                                                                            }
                                                                                                                            abnq.a();
                                                                                                                            throw th;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (r15 == 0) {
                                                                                                                        status = new Status(7);
                                                                                                                        attestationData = r5;
                                                                                                                        r13 = 1;
                                                                                                                    } else {
                                                                                                                        status = new Status(7);
                                                                                                                        attestationData = r5;
                                                                                                                        r13 = 1;
                                                                                                                    }
                                                                                                                }
                                                                                                                bmwcVar3.q(dataOutputStream);
                                                                                                                dataOutputStream.close();
                                                                                                                if (httpURLConnection4.getResponseCode() != i) {
                                                                                                                    if (httpURLConnection4 != null) {
                                                                                                                        abxo.c(httpURLConnection4);
                                                                                                                    }
                                                                                                                    abnq.a();
                                                                                                                    r15 = N;
                                                                                                                    r11 = 0;
                                                                                                                    r5 = N;
                                                                                                                } else {
                                                                                                                    inputStream3 = httpURLConnection4.getInputStream();
                                                                                                                    byteArrayOutputStream = new ByteArrayOutputStream();
                                                                                                                    bArr2 = new byte[FragmentTransaction.TRANSIT_ENTER_MASK];
                                                                                                                    while (true) {
                                                                                                                        i9 = inputStream3.read(bArr2);
                                                                                                                        if (i9 >= 0) {
                                                                                                                            break;
                                                                                                                            break;
                                                                                                                        } else if (i9 > 0) {
                                                                                                                            byteArrayOutputStream.write(bArr2, 0, i9);
                                                                                                                        }
                                                                                                                        httpURLConnection3 = httpURLConnection4;
                                                                                                                        r14 = inputStream3;
                                                                                                                        r4 = N;
                                                                                                                        r10 = z4;
                                                                                                                        if (r14 != 0) {
                                                                                                                            r14.close();
                                                                                                                        }
                                                                                                                        if (httpURLConnection3 != null) {
                                                                                                                            abxo.c(httpURLConnection3);
                                                                                                                        }
                                                                                                                        abnq.a();
                                                                                                                        r15 = r4;
                                                                                                                        r5 = r4;
                                                                                                                        r11 = r10;
                                                                                                                    }
                                                                                                                    byte[] byteArray2 = byteArrayOutputStream.toByteArray();
                                                                                                                    z4 = false;
                                                                                                                    r11 = 0;
                                                                                                                    cqwn cqwnVarY2 = cqwn.y(bmwd.a, byteArray2, 0, byteArray2.length, cqvw.a());
                                                                                                                    cqwn.O(cqwnVarY2);
                                                                                                                    bmwd bmwdVar2 = (bmwd) cqwnVarY2;
                                                                                                                    if (inputStream3 != null) {
                                                                                                                        inputStream3.close();
                                                                                                                    }
                                                                                                                    if (httpURLConnection4 != null) {
                                                                                                                        abxo.c(httpURLConnection4);
                                                                                                                    }
                                                                                                                    abnq.a();
                                                                                                                    r15 = bmwdVar2;
                                                                                                                    r5 = N;
                                                                                                                }
                                                                                                                if (r15 == 0) {
                                                                                                                    status = new Status(7);
                                                                                                                    attestationData = r5;
                                                                                                                    r13 = 1;
                                                                                                                } else {
                                                                                                                    status = new Status(7);
                                                                                                                    attestationData = r5;
                                                                                                                    r13 = 1;
                                                                                                                }
                                                                                                            } catch (Throwable th4) {
                                                                                                                th = th4;
                                                                                                                r6 = dataOutputStream;
                                                                                                                if (r6 != 0) {
                                                                                                                    r6.close();
                                                                                                                }
                                                                                                                throw th;
                                                                                                            }
                                                                                                            dataOutputStream = new DataOutputStream(httpURLConnection4.getOutputStream());
                                                                                                        } catch (Throwable th5) {
                                                                                                            th = th5;
                                                                                                            r6 = N;
                                                                                                        }
                                                                                                        httpURLConnection4.setUseCaches(false);
                                                                                                    } catch (IOException unused17) {
                                                                                                        obj2 = null;
                                                                                                        httpURLConnection3 = httpURLConnection4;
                                                                                                        r14 = N;
                                                                                                        r4 = N;
                                                                                                        r10 = obj2;
                                                                                                    }
                                                                                                    N = 0;
                                                                                                    httpURLConnection4.setRequestProperty("Content-Length", Integer.toString(iT));
                                                                                                } catch (IOException unused18) {
                                                                                                    obj2 = null;
                                                                                                    httpURLConnection3 = httpURLConnection4;
                                                                                                    r14 = N;
                                                                                                    r4 = N;
                                                                                                    r10 = obj2;
                                                                                                    if (r14 != 0) {
                                                                                                        r14.close();
                                                                                                    }
                                                                                                    if (httpURLConnection3 != null) {
                                                                                                        abxo.c(httpURLConnection3);
                                                                                                    }
                                                                                                    abnq.a();
                                                                                                    r15 = r4;
                                                                                                    r5 = r4;
                                                                                                    r11 = r10;
                                                                                                    if (r15 == 0) {
                                                                                                        status = new Status(7);
                                                                                                        attestationData = r5;
                                                                                                        r13 = 1;
                                                                                                    } else {
                                                                                                        status = new Status(7);
                                                                                                        attestationData = r5;
                                                                                                        r13 = 1;
                                                                                                    }
                                                                                                    if (!czoa.u()) {
                                                                                                        str7 = this.e;
                                                                                                        str8 = attestationData.a;
                                                                                                        if (!TextUtils.isEmpty(str8)) {
                                                                                                            bmwjVar.b("snet_saved_attestation_response_".concat(String.valueOf(str7)), str8);
                                                                                                        }
                                                                                                    }
                                                                                                    if (status.d()) {
                                                                                                        arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                                                                                                        str6 = this.e;
                                                                                                        r12 = attestationData;
                                                                                                        if (!arrayDeque.isEmpty()) {
                                                                                                            r12 = attestationData;
                                                                                                            if (!TextUtils.isEmpty(str6)) {
                                                                                                                sb = new StringBuilder();
                                                                                                                it = arrayDeque.iterator();
                                                                                                                while (it.hasNext()) {
                                                                                                                    sb.append((Long) it.next());
                                                                                                                    sb.append(str2);
                                                                                                                }
                                                                                                                sb.deleteCharAt(sb.length() - 1);
                                                                                                                if (czoa.u()) {
                                                                                                                    String strValueOf = String.valueOf(str6);
                                                                                                                    String string = sb.toString();
                                                                                                                    SharedPreferences.Editor editorEdit = bmwjVar.b.edit();
                                                                                                                    editorEdit.putString(str3.concat(strValueOf), string);
                                                                                                                    editorEdit.commit();
                                                                                                                    r12 = attestationData;
                                                                                                                } else {
                                                                                                                    bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                                                                                                    r12 = attestationData;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    } else {
                                                                                                        r12 = attestationData;
                                                                                                        if (r13 == 1) {
                                                                                                            arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                                                                                                            str6 = this.e;
                                                                                                            r12 = attestationData;
                                                                                                            if (!arrayDeque.isEmpty()) {
                                                                                                                r12 = attestationData;
                                                                                                                if (!TextUtils.isEmpty(str6)) {
                                                                                                                    sb = new StringBuilder();
                                                                                                                    it = arrayDeque.iterator();
                                                                                                                    while (it.hasNext()) {
                                                                                                                        sb.append((Long) it.next());
                                                                                                                        sb.append(str2);
                                                                                                                    }
                                                                                                                    sb.deleteCharAt(sb.length() - 1);
                                                                                                                    if (czoa.u()) {
                                                                                                                        String strValueOf2 = String.valueOf(str6);
                                                                                                                        String string2 = sb.toString();
                                                                                                                        SharedPreferences.Editor editorEdit2 = bmwjVar.b.edit();
                                                                                                                        editorEdit2.putString(str3.concat(strValueOf2), string2);
                                                                                                                        editorEdit2.commit();
                                                                                                                        r12 = attestationData;
                                                                                                                    } else {
                                                                                                                        bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                                                                                                        r12 = attestationData;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (status.d()) {
                                                                                                        this.c.c(status, r12);
                                                                                                    } else {
                                                                                                        b(status);
                                                                                                    }
                                                                                                }
                                                                                            } catch (IOException unused19) {
                                                                                            }
                                                                                        } catch (Throwable th6) {
                                                                                            th = th6;
                                                                                            inputStream2 = null;
                                                                                        }
                                                                                    } catch (IOException unused20) {
                                                                                        N = 0;
                                                                                    }
                                                                                } catch (IOException unused21) {
                                                                                    httpURLConnection = null;
                                                                                    i7 = 0;
                                                                                    HttpURLConnection httpURLConnection5 = httpURLConnection;
                                                                                    r14 = httpURLConnection5;
                                                                                    httpURLConnection3 = httpURLConnection5;
                                                                                    r4 = httpURLConnection;
                                                                                    r10 = i7;
                                                                                }
                                                                            } catch (Throwable th7) {
                                                                                th = th7;
                                                                                inputStream = null;
                                                                                httpURLConnection2 = null;
                                                                            }
                                                                        } catch (IOException unused22) {
                                                                            i7 = i2;
                                                                            httpURLConnection = null;
                                                                        }
                                                                    }
                                                                }
                                                                r13 = i2;
                                                                attestationData = 0;
                                                            } else {
                                                                status = Status.d;
                                                                attestationData = 0;
                                                                r13 = i2;
                                                            }
                                                            if (!czoa.u()) {
                                                                str7 = this.e;
                                                                str8 = attestationData.a;
                                                                if (!TextUtils.isEmpty(str8)) {
                                                                    bmwjVar.b("snet_saved_attestation_response_".concat(String.valueOf(str7)), str8);
                                                                }
                                                            }
                                                            if (status.d()) {
                                                                r12 = attestationData;
                                                                if (r13 == 1) {
                                                                    arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                                                                    str6 = this.e;
                                                                    r12 = attestationData;
                                                                    if (!arrayDeque.isEmpty()) {
                                                                        r12 = attestationData;
                                                                        if (!TextUtils.isEmpty(str6)) {
                                                                            sb = new StringBuilder();
                                                                            it = arrayDeque.iterator();
                                                                            while (it.hasNext()) {
                                                                                sb.append((Long) it.next());
                                                                                sb.append(str2);
                                                                            }
                                                                            sb.deleteCharAt(sb.length() - 1);
                                                                            if (czoa.u()) {
                                                                                String strValueOf3 = String.valueOf(str6);
                                                                                String string3 = sb.toString();
                                                                                SharedPreferences.Editor editorEdit3 = bmwjVar.b.edit();
                                                                                editorEdit3.putString(str3.concat(strValueOf3), string3);
                                                                                editorEdit3.commit();
                                                                                r12 = attestationData;
                                                                            } else {
                                                                                bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                                                                r12 = attestationData;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                                                                str6 = this.e;
                                                                r12 = attestationData;
                                                                if (!arrayDeque.isEmpty()) {
                                                                    r12 = attestationData;
                                                                    if (!TextUtils.isEmpty(str6)) {
                                                                        sb = new StringBuilder();
                                                                        it = arrayDeque.iterator();
                                                                        while (it.hasNext()) {
                                                                            sb.append((Long) it.next());
                                                                            sb.append(str2);
                                                                        }
                                                                        sb.deleteCharAt(sb.length() - 1);
                                                                        if (czoa.u()) {
                                                                            String strValueOf4 = String.valueOf(str6);
                                                                            String string4 = sb.toString();
                                                                            SharedPreferences.Editor editorEdit4 = bmwjVar.b.edit();
                                                                            editorEdit4.putString(str3.concat(strValueOf4), string4);
                                                                            editorEdit4.commit();
                                                                            r12 = attestationData;
                                                                        } else {
                                                                            bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                                                            r12 = attestationData;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (status.d()) {
                                                                this.c.c(status, r12);
                                                            } else {
                                                                b(status);
                                                            }
                                                        }
                                                    } catch (Exception unused23) {
                                                        str3 = str15;
                                                    }
                                                } else {
                                                    str3 = str15;
                                                    file = new File(str4);
                                                }
                                                ArrayList arrayList3 = new ArrayList();
                                                if (file.exists()) {
                                                    str2 = str14;
                                                } else {
                                                    str2 = str14;
                                                }
                                                arrayList.addAll(arrayList3);
                                                i4++;
                                                str15 = str3;
                                                str14 = str2;
                                            }
                                            str2 = str14;
                                            str3 = str15;
                                            if (z2) {
                                                bufferedReader = new BufferedReader(new InputStreamReader(processExec.getInputStream()));
                                                while (true) {
                                                    line = bufferedReader.readLine();
                                                    if (line != null) {
                                                        break;
                                                    }
                                                    matcher = patternCompile.matcher(line);
                                                    if (matcher.matches()) {
                                                        strGroup = null;
                                                        break;
                                                    }
                                                    strGroup = matcher.group(1);
                                                    strArr2 = bmwx.a;
                                                    i5 = 0;
                                                    while (true) {
                                                        if (i5 < 9) {
                                                            strGroup = null;
                                                            break;
                                                        } else if (strGroup.startsWith(strArr2[i5])) {
                                                            break;
                                                        } else {
                                                            i5++;
                                                        }
                                                    }
                                                    if (strGroup != null) {
                                                        arrayList.add(strGroup);
                                                    }
                                                }
                                            }
                                        } catch (Exception unused24) {
                                            str2 = str14;
                                            str3 = str15;
                                        }
                                    } else {
                                        str2 = str14;
                                        str3 = str15;
                                    }
                                    while (r2.hasNext()) {
                                        bmww bmwwVar4 = new bmww();
                                        bmwwVar4.a = str17;
                                        arrayList2.add(bmwwVar4);
                                    }
                                    if (!arrayList2.isEmpty()) {
                                        size = arrayList2.size();
                                        while (i6 < size) {
                                            bmww bmwwVar5 = (bmww) arrayList2.get(i6);
                                            cqwhVarV2 = bmwg.a.v();
                                            str5 = bmwwVar5.a;
                                            if (str5 != null) {
                                                if (!cqwhVarV2.b.N()) {
                                                    cqwhVarV2.J();
                                                }
                                                bmwg bmwgVar4 = (bmwg) cqwhVarV2.b;
                                                bmwgVar4.b |= 1;
                                                bmwgVar4.c = str5;
                                            }
                                            bArr = bmwwVar5.c;
                                            if (bArr != null) {
                                                cqvc cqvcVarX5 = cqvc.x(bArr);
                                                if (!cqwhVarV2.b.N()) {
                                                    cqwhVarV2.J();
                                                }
                                                bmwg bmwgVar5 = (bmwg) cqwhVarV2.b;
                                                bmwgVar5.b |= 2;
                                                bmwgVar5.d = cqvcVarX5;
                                            }
                                            if (!cqwhVarV4.b.N()) {
                                                cqwhVarV4.J();
                                            }
                                            bmwbVar2 = (bmwb) cqwhVarV4.b;
                                            bmwg bmwgVar6 = (bmwg) cqwhVarV2.F();
                                            bmwgVar6.getClass();
                                            cqxbVar = bmwbVar2.h;
                                            if (!cqxbVar.c()) {
                                                bmwbVar2.h = cqwn.E(cqxbVar);
                                            }
                                            bmwbVar2.h.add(bmwgVar6);
                                        }
                                    }
                                    bmwbVar = (bmwb) cqwhVarV4.F();
                                    cqwhVarV3 = bmwc.a.v();
                                    if (bmwbVar != null) {
                                        cqvc cqvcVarO2 = bmwbVar.o();
                                        if (!cqwhVarV3.b.N()) {
                                            cqwhVarV3.J();
                                        }
                                        bmwc bmwcVar5 = (bmwc) cqwhVarV3.b;
                                        bmwcVar5.b |= 1;
                                        bmwcVar5.c = cqvcVarO2;
                                    }
                                    bmwcVar = (bmwc) cqwhVarV3.b;
                                    if ((bmwcVar.b & 1) != 0) {
                                        mapD = bmqh.d(bmwcVar.c.J());
                                        if (mapD == null) {
                                            status = Status.d;
                                        } else {
                                            czoaVar = czoa.a;
                                            if (czoaVar.a().E()) {
                                                DroidGuardResultsRequest droidGuardResultsRequest2 = new DroidGuardResultsRequest();
                                                droidGuardResultsRequest2.a.putString("thirdPartyCallerAppPackageName", this.e);
                                                strB = new acsp(context).b("attest", mapD, droidGuardResultsRequest2);
                                            } else {
                                                strB = new acsp(context).b("attest", mapD, null);
                                            }
                                            if (!cqwhVarV3.b.N()) {
                                                cqwhVarV3.J();
                                            }
                                            if (strB == null) {
                                                str9 = "";
                                            } else {
                                                str9 = strB;
                                            }
                                            bmwcVar2 = (bmwc) cqwhVarV3.b;
                                            bmwcVar2.b |= 2;
                                            bmwcVar2.d = str9;
                                            if (bmwcVar2.d.isEmpty()) {
                                                status = Status.d;
                                            } else {
                                                bmwcVar3 = (bmwc) cqwhVarV3.F();
                                                abnq.b(6146);
                                                str10 = this.f;
                                                if (TextUtils.isEmpty(str10)) {
                                                    str10 = "AIzaSyDqVnJBjE5ymo--oBJt3On7HQx9xNm1RHA";
                                                }
                                                String str110 = czoaVar.a().x() + str10;
                                                String str111 = b;
                                                String str22 = Build.DEVICE;
                                                str11 = Build.ID;
                                                String str23 = str111 + " (" + str22 + " " + str11 + "); gzip";
                                                url = new URL(str110);
                                                if (czoa.a.a().H()) {
                                                    ddowVar = new ddow(url, aama.a().getCronetEngine());
                                                    ddowVar.b(6146);
                                                    i10 = context.getPackageManager().getApplicationInfo(this.e, i2).uid;
                                                    if (i10 != -1) {
                                                        ddowVar.c(i10);
                                                    }
                                                    httpURLConnection4 = ddowVar;
                                                    obj2 = ddowVar;
                                                } else {
                                                    httpURLConnection4 = (HttpURLConnection) abxo.a(url, 6146);
                                                    obj2 = str11;
                                                }
                                                str12 = this.e;
                                                strL = abts.l(context, str12);
                                                if (str12 != null) {
                                                    httpURLConnection4.setRequestProperty("X-Android-Package", str12);
                                                }
                                                if (strL != null) {
                                                    httpURLConnection4.setRequestProperty("X-Android-Cert", strL);
                                                }
                                                httpURLConnection4.setRequestProperty(HttpHeaderParser.HEADER_CONTENT_TYPE, "application/x-protobuf");
                                                httpURLConnection4.setRequestProperty("User-Agent", str23);
                                                httpURLConnection4.setConnectTimeout(30000);
                                                httpURLConnection4.setReadTimeout(30000);
                                                httpURLConnection4.setDoInput(true);
                                                httpURLConnection4.setDoOutput(true);
                                                N = bmwcVar3.N();
                                                if (N != 0) {
                                                    iT = bmwcVar3.t(null);
                                                    if (iT < 0) {
                                                        throw new IllegalStateException(a.i(iT, "serialized size must be non-negative, was "));
                                                    }
                                                } else {
                                                    i8 = bmwcVar3.bI & Integer.MAX_VALUE;
                                                    if (i8 != Integer.MAX_VALUE) {
                                                        iT = i8;
                                                    } else {
                                                        inputStream2 = null;
                                                        N = 0;
                                                        iT = bmwcVar3.t(null);
                                                        if (iT < 0) {
                                                            throw new IllegalStateException(a.i(iT, "serialized size must be non-negative, was "));
                                                        }
                                                        bmwcVar3.bI = (bmwcVar3.bI & Integer.MIN_VALUE) | iT;
                                                    }
                                                    httpURLConnection4.setRequestProperty("Content-Length", Integer.toString(iT));
                                                    httpURLConnection4.setUseCaches(false);
                                                    dataOutputStream = new DataOutputStream(httpURLConnection4.getOutputStream());
                                                    bmwcVar3.q(dataOutputStream);
                                                    dataOutputStream.close();
                                                    if (httpURLConnection4.getResponseCode() != i) {
                                                        if (httpURLConnection4 != null) {
                                                            abxo.c(httpURLConnection4);
                                                        }
                                                        abnq.a();
                                                        r15 = N;
                                                        r11 = 0;
                                                        r5 = N;
                                                    } else {
                                                        inputStream3 = httpURLConnection4.getInputStream();
                                                        byteArrayOutputStream = new ByteArrayOutputStream();
                                                        bArr2 = new byte[FragmentTransaction.TRANSIT_ENTER_MASK];
                                                        while (true) {
                                                            i9 = inputStream3.read(bArr2);
                                                            if (i9 >= 0) {
                                                                break;
                                                                break;
                                                            } else if (i9 > 0) {
                                                                byteArrayOutputStream.write(bArr2, 0, i9);
                                                            }
                                                            httpURLConnection3 = httpURLConnection4;
                                                            r14 = inputStream3;
                                                            r4 = N;
                                                            r10 = z4;
                                                            if (r14 != 0) {
                                                                r14.close();
                                                            }
                                                            if (httpURLConnection3 != null) {
                                                                abxo.c(httpURLConnection3);
                                                            }
                                                            abnq.a();
                                                            r15 = r4;
                                                            r5 = r4;
                                                            r11 = r10;
                                                        }
                                                        byte[] byteArray3 = byteArrayOutputStream.toByteArray();
                                                        z4 = false;
                                                        r11 = 0;
                                                        cqwn cqwnVarY3 = cqwn.y(bmwd.a, byteArray3, 0, byteArray3.length, cqvw.a());
                                                        cqwn.O(cqwnVarY3);
                                                        bmwd bmwdVar3 = (bmwd) cqwnVarY3;
                                                        if (inputStream3 != null) {
                                                            inputStream3.close();
                                                        }
                                                        if (httpURLConnection4 != null) {
                                                            abxo.c(httpURLConnection4);
                                                        }
                                                        abnq.a();
                                                        r15 = bmwdVar3;
                                                        r5 = N;
                                                    }
                                                    if (r15 == 0) {
                                                        status = new Status(7);
                                                        attestationData = r5;
                                                        r13 = 1;
                                                    } else {
                                                        status = new Status(7);
                                                        attestationData = r5;
                                                        r13 = 1;
                                                    }
                                                }
                                                N = 0;
                                                httpURLConnection4.setRequestProperty("Content-Length", Integer.toString(iT));
                                                httpURLConnection4.setUseCaches(false);
                                                dataOutputStream = new DataOutputStream(httpURLConnection4.getOutputStream());
                                                bmwcVar3.q(dataOutputStream);
                                                dataOutputStream.close();
                                                if (httpURLConnection4.getResponseCode() != i) {
                                                    if (httpURLConnection4 != null) {
                                                        abxo.c(httpURLConnection4);
                                                    }
                                                    abnq.a();
                                                    r15 = N;
                                                    r11 = 0;
                                                    r5 = N;
                                                } else {
                                                    inputStream3 = httpURLConnection4.getInputStream();
                                                    byteArrayOutputStream = new ByteArrayOutputStream();
                                                    bArr2 = new byte[FragmentTransaction.TRANSIT_ENTER_MASK];
                                                    while (true) {
                                                        i9 = inputStream3.read(bArr2);
                                                        if (i9 >= 0) {
                                                            break;
                                                            break;
                                                        } else if (i9 > 0) {
                                                            byteArrayOutputStream.write(bArr2, 0, i9);
                                                        }
                                                        httpURLConnection3 = httpURLConnection4;
                                                        r14 = inputStream3;
                                                        r4 = N;
                                                        r10 = z4;
                                                        if (r14 != 0) {
                                                            r14.close();
                                                        }
                                                        if (httpURLConnection3 != null) {
                                                            abxo.c(httpURLConnection3);
                                                        }
                                                        abnq.a();
                                                        r15 = r4;
                                                        r5 = r4;
                                                        r11 = r10;
                                                    }
                                                    byte[] byteArray4 = byteArrayOutputStream.toByteArray();
                                                    z4 = false;
                                                    r11 = 0;
                                                    cqwn cqwnVarY4 = cqwn.y(bmwd.a, byteArray4, 0, byteArray4.length, cqvw.a());
                                                    cqwn.O(cqwnVarY4);
                                                    bmwd bmwdVar4 = (bmwd) cqwnVarY4;
                                                    if (inputStream3 != null) {
                                                        inputStream3.close();
                                                    }
                                                    if (httpURLConnection4 != null) {
                                                        abxo.c(httpURLConnection4);
                                                    }
                                                    abnq.a();
                                                    r15 = bmwdVar4;
                                                    r5 = N;
                                                }
                                                if (r15 == 0) {
                                                    status = new Status(7);
                                                    attestationData = r5;
                                                    r13 = 1;
                                                } else {
                                                    status = new Status(7);
                                                    attestationData = r5;
                                                    r13 = 1;
                                                }
                                            }
                                        }
                                        r13 = i2;
                                        attestationData = 0;
                                    } else {
                                        status = Status.d;
                                        attestationData = 0;
                                        r13 = i2;
                                    }
                                    if (!czoa.u()) {
                                        str7 = this.e;
                                        str8 = attestationData.a;
                                        if (!TextUtils.isEmpty(str8)) {
                                            bmwjVar.b("snet_saved_attestation_response_".concat(String.valueOf(str7)), str8);
                                        }
                                    }
                                    if (status.d()) {
                                        r12 = attestationData;
                                        if (r13 == 1) {
                                            arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                                            str6 = this.e;
                                            r12 = attestationData;
                                            if (!arrayDeque.isEmpty()) {
                                                r12 = attestationData;
                                                if (!TextUtils.isEmpty(str6)) {
                                                    sb = new StringBuilder();
                                                    it = arrayDeque.iterator();
                                                    while (it.hasNext()) {
                                                        sb.append((Long) it.next());
                                                        sb.append(str2);
                                                    }
                                                    sb.deleteCharAt(sb.length() - 1);
                                                    if (czoa.u()) {
                                                        String strValueOf5 = String.valueOf(str6);
                                                        String string5 = sb.toString();
                                                        SharedPreferences.Editor editorEdit5 = bmwjVar.b.edit();
                                                        editorEdit5.putString(str3.concat(strValueOf5), string5);
                                                        editorEdit5.commit();
                                                        r12 = attestationData;
                                                    } else {
                                                        bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                                        r12 = attestationData;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                                        str6 = this.e;
                                        r12 = attestationData;
                                        if (!arrayDeque.isEmpty()) {
                                            r12 = attestationData;
                                            if (!TextUtils.isEmpty(str6)) {
                                                sb = new StringBuilder();
                                                it = arrayDeque.iterator();
                                                while (it.hasNext()) {
                                                    sb.append((Long) it.next());
                                                    sb.append(str2);
                                                }
                                                sb.deleteCharAt(sb.length() - 1);
                                                if (czoa.u()) {
                                                    String strValueOf6 = String.valueOf(str6);
                                                    String string6 = sb.toString();
                                                    SharedPreferences.Editor editorEdit6 = bmwjVar.b.edit();
                                                    editorEdit6.putString(str3.concat(strValueOf6), string6);
                                                    editorEdit6.commit();
                                                    r12 = attestationData;
                                                } else {
                                                    bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                                    r12 = attestationData;
                                                }
                                            }
                                        }
                                    }
                                    if (status.d()) {
                                        this.c.c(status, r12);
                                    } else {
                                        b(status);
                                    }
                                }
                            } catch (ClassNotFoundException | IllegalAccessException | IllegalArgumentException | NoSuchFieldException | NoSuchMethodException unused25) {
                                field = null;
                                method = null;
                            }
                            arrayList = new ArrayList();
                            if (z3) {
                                strArr = bmwx.a;
                                int i14 = i3;
                                i4 = 0;
                                int i15 = 0;
                                while (i4 < 9) {
                                    str4 = strArr[i4];
                                    if (cvqp.i()) {
                                        str3 = str15;
                                        file = new File(alcl.a.a(str4));
                                    } else {
                                        str3 = str15;
                                        file = new File(str4);
                                    }
                                    ArrayList arrayList4 = new ArrayList();
                                    if (file.exists()) {
                                        str2 = str14;
                                    } else {
                                        str2 = str14;
                                    }
                                    arrayList.addAll(arrayList4);
                                    i4++;
                                    str15 = str3;
                                    str14 = str2;
                                }
                                str2 = str14;
                                str3 = str15;
                                if (z2) {
                                    bufferedReader = new BufferedReader(new InputStreamReader(processExec.getInputStream()));
                                    while (true) {
                                        line = bufferedReader.readLine();
                                        if (line != null) {
                                            break;
                                            break;
                                        }
                                        matcher = patternCompile.matcher(line);
                                        if (matcher.matches()) {
                                            strGroup = null;
                                            break;
                                        }
                                        strGroup = matcher.group(1);
                                        strArr2 = bmwx.a;
                                        i5 = 0;
                                        while (true) {
                                            if (i5 < 9) {
                                                strGroup = null;
                                                break;
                                            } else {
                                                if (strGroup.startsWith(strArr2[i5])) {
                                                    break;
                                                    break;
                                                }
                                                i5++;
                                            }
                                        }
                                        if (strGroup != null) {
                                            arrayList.add(strGroup);
                                        }
                                    }
                                }
                            } else {
                                str2 = str14;
                                str3 = str15;
                            }
                            while (r2.hasNext()) {
                                bmww bmwwVar6 = new bmww();
                                bmwwVar6.a = str17;
                                arrayList2.add(bmwwVar6);
                            }
                            if (!arrayList2.isEmpty()) {
                                size = arrayList2.size();
                                while (i6 < size) {
                                    bmww bmwwVar7 = (bmww) arrayList2.get(i6);
                                    cqwhVarV2 = bmwg.a.v();
                                    str5 = bmwwVar7.a;
                                    if (str5 != null) {
                                        if (!cqwhVarV2.b.N()) {
                                            cqwhVarV2.J();
                                        }
                                        bmwg bmwgVar7 = (bmwg) cqwhVarV2.b;
                                        bmwgVar7.b |= 1;
                                        bmwgVar7.c = str5;
                                    }
                                    bArr = bmwwVar7.c;
                                    if (bArr != null) {
                                        cqvc cqvcVarX6 = cqvc.x(bArr);
                                        if (!cqwhVarV2.b.N()) {
                                            cqwhVarV2.J();
                                        }
                                        bmwg bmwgVar8 = (bmwg) cqwhVarV2.b;
                                        bmwgVar8.b |= 2;
                                        bmwgVar8.d = cqvcVarX6;
                                    }
                                    if (!cqwhVarV4.b.N()) {
                                        cqwhVarV4.J();
                                    }
                                    bmwbVar2 = (bmwb) cqwhVarV4.b;
                                    bmwg bmwgVar9 = (bmwg) cqwhVarV2.F();
                                    bmwgVar9.getClass();
                                    cqxbVar = bmwbVar2.h;
                                    if (!cqxbVar.c()) {
                                        bmwbVar2.h = cqwn.E(cqxbVar);
                                    }
                                    bmwbVar2.h.add(bmwgVar9);
                                }
                            }
                            bmwbVar = (bmwb) cqwhVarV4.F();
                            cqwhVarV3 = bmwc.a.v();
                            if (bmwbVar != null) {
                                cqvc cqvcVarO3 = bmwbVar.o();
                                if (!cqwhVarV3.b.N()) {
                                    cqwhVarV3.J();
                                }
                                bmwc bmwcVar6 = (bmwc) cqwhVarV3.b;
                                bmwcVar6.b |= 1;
                                bmwcVar6.c = cqvcVarO3;
                            }
                            bmwcVar = (bmwc) cqwhVarV3.b;
                            if ((bmwcVar.b & 1) != 0) {
                                mapD = bmqh.d(bmwcVar.c.J());
                                if (mapD == null) {
                                    status = Status.d;
                                } else {
                                    czoaVar = czoa.a;
                                    if (czoaVar.a().E()) {
                                        DroidGuardResultsRequest droidGuardResultsRequest3 = new DroidGuardResultsRequest();
                                        droidGuardResultsRequest3.a.putString("thirdPartyCallerAppPackageName", this.e);
                                        strB = new acsp(context).b("attest", mapD, droidGuardResultsRequest3);
                                    } else {
                                        strB = new acsp(context).b("attest", mapD, null);
                                    }
                                    if (!cqwhVarV3.b.N()) {
                                        cqwhVarV3.J();
                                    }
                                    if (strB == null) {
                                        str9 = "";
                                    } else {
                                        str9 = strB;
                                    }
                                    bmwcVar2 = (bmwc) cqwhVarV3.b;
                                    bmwcVar2.b |= 2;
                                    bmwcVar2.d = str9;
                                    if (bmwcVar2.d.isEmpty()) {
                                        status = Status.d;
                                    } else {
                                        bmwcVar3 = (bmwc) cqwhVarV3.F();
                                        abnq.b(6146);
                                        str10 = this.f;
                                        if (TextUtils.isEmpty(str10)) {
                                            str10 = "AIzaSyDqVnJBjE5ymo--oBJt3On7HQx9xNm1RHA";
                                        }
                                        String str112 = czoaVar.a().x() + str10;
                                        String str113 = b;
                                        String str24 = Build.DEVICE;
                                        str11 = Build.ID;
                                        String str25 = str113 + " (" + str24 + " " + str11 + "); gzip";
                                        url = new URL(str112);
                                        if (czoa.a.a().H()) {
                                            ddowVar = new ddow(url, aama.a().getCronetEngine());
                                            ddowVar.b(6146);
                                            i10 = context.getPackageManager().getApplicationInfo(this.e, i2).uid;
                                            if (i10 != -1) {
                                                ddowVar.c(i10);
                                            }
                                            httpURLConnection4 = ddowVar;
                                            obj2 = ddowVar;
                                        } else {
                                            httpURLConnection4 = (HttpURLConnection) abxo.a(url, 6146);
                                            obj2 = str11;
                                        }
                                        str12 = this.e;
                                        strL = abts.l(context, str12);
                                        if (str12 != null) {
                                            httpURLConnection4.setRequestProperty("X-Android-Package", str12);
                                        }
                                        if (strL != null) {
                                            httpURLConnection4.setRequestProperty("X-Android-Cert", strL);
                                        }
                                        httpURLConnection4.setRequestProperty(HttpHeaderParser.HEADER_CONTENT_TYPE, "application/x-protobuf");
                                        httpURLConnection4.setRequestProperty("User-Agent", str25);
                                        httpURLConnection4.setConnectTimeout(30000);
                                        httpURLConnection4.setReadTimeout(30000);
                                        httpURLConnection4.setDoInput(true);
                                        httpURLConnection4.setDoOutput(true);
                                        N = bmwcVar3.N();
                                        if (N != 0) {
                                            iT = bmwcVar3.t(null);
                                            if (iT < 0) {
                                                throw new IllegalStateException(a.i(iT, "serialized size must be non-negative, was "));
                                            }
                                        } else {
                                            i8 = bmwcVar3.bI & Integer.MAX_VALUE;
                                            if (i8 != Integer.MAX_VALUE) {
                                                iT = i8;
                                            } else {
                                                inputStream2 = null;
                                                N = 0;
                                                iT = bmwcVar3.t(null);
                                                if (iT < 0) {
                                                    throw new IllegalStateException(a.i(iT, "serialized size must be non-negative, was "));
                                                }
                                                bmwcVar3.bI = (bmwcVar3.bI & Integer.MIN_VALUE) | iT;
                                            }
                                            httpURLConnection4.setRequestProperty("Content-Length", Integer.toString(iT));
                                            httpURLConnection4.setUseCaches(false);
                                            dataOutputStream = new DataOutputStream(httpURLConnection4.getOutputStream());
                                            bmwcVar3.q(dataOutputStream);
                                            dataOutputStream.close();
                                            if (httpURLConnection4.getResponseCode() != i) {
                                                if (httpURLConnection4 != null) {
                                                    abxo.c(httpURLConnection4);
                                                }
                                                abnq.a();
                                                r15 = N;
                                                r11 = 0;
                                                r5 = N;
                                            } else {
                                                inputStream3 = httpURLConnection4.getInputStream();
                                                byteArrayOutputStream = new ByteArrayOutputStream();
                                                bArr2 = new byte[FragmentTransaction.TRANSIT_ENTER_MASK];
                                                while (true) {
                                                    i9 = inputStream3.read(bArr2);
                                                    if (i9 >= 0) {
                                                        break;
                                                        break;
                                                    } else if (i9 > 0) {
                                                        byteArrayOutputStream.write(bArr2, 0, i9);
                                                    }
                                                    httpURLConnection3 = httpURLConnection4;
                                                    r14 = inputStream3;
                                                    r4 = N;
                                                    r10 = z4;
                                                    if (r14 != 0) {
                                                        r14.close();
                                                    }
                                                    if (httpURLConnection3 != null) {
                                                        abxo.c(httpURLConnection3);
                                                    }
                                                    abnq.a();
                                                    r15 = r4;
                                                    r5 = r4;
                                                    r11 = r10;
                                                }
                                                byte[] byteArray5 = byteArrayOutputStream.toByteArray();
                                                z4 = false;
                                                r11 = 0;
                                                cqwn cqwnVarY5 = cqwn.y(bmwd.a, byteArray5, 0, byteArray5.length, cqvw.a());
                                                cqwn.O(cqwnVarY5);
                                                bmwd bmwdVar5 = (bmwd) cqwnVarY5;
                                                if (inputStream3 != null) {
                                                    inputStream3.close();
                                                }
                                                if (httpURLConnection4 != null) {
                                                    abxo.c(httpURLConnection4);
                                                }
                                                abnq.a();
                                                r15 = bmwdVar5;
                                                r5 = N;
                                            }
                                            if (r15 == 0) {
                                                status = new Status(7);
                                                attestationData = r5;
                                                r13 = 1;
                                            } else {
                                                status = new Status(7);
                                                attestationData = r5;
                                                r13 = 1;
                                            }
                                        }
                                        N = 0;
                                        httpURLConnection4.setRequestProperty("Content-Length", Integer.toString(iT));
                                        httpURLConnection4.setUseCaches(false);
                                        dataOutputStream = new DataOutputStream(httpURLConnection4.getOutputStream());
                                        bmwcVar3.q(dataOutputStream);
                                        dataOutputStream.close();
                                        if (httpURLConnection4.getResponseCode() != i) {
                                            if (httpURLConnection4 != null) {
                                                abxo.c(httpURLConnection4);
                                            }
                                            abnq.a();
                                            r15 = N;
                                            r11 = 0;
                                            r5 = N;
                                        } else {
                                            inputStream3 = httpURLConnection4.getInputStream();
                                            byteArrayOutputStream = new ByteArrayOutputStream();
                                            bArr2 = new byte[FragmentTransaction.TRANSIT_ENTER_MASK];
                                            while (true) {
                                                i9 = inputStream3.read(bArr2);
                                                if (i9 >= 0) {
                                                    break;
                                                    break;
                                                } else if (i9 > 0) {
                                                    byteArrayOutputStream.write(bArr2, 0, i9);
                                                }
                                                httpURLConnection3 = httpURLConnection4;
                                                r14 = inputStream3;
                                                r4 = N;
                                                r10 = z4;
                                                if (r14 != 0) {
                                                    r14.close();
                                                }
                                                if (httpURLConnection3 != null) {
                                                    abxo.c(httpURLConnection3);
                                                }
                                                abnq.a();
                                                r15 = r4;
                                                r5 = r4;
                                                r11 = r10;
                                            }
                                            byte[] byteArray6 = byteArrayOutputStream.toByteArray();
                                            z4 = false;
                                            r11 = 0;
                                            cqwn cqwnVarY6 = cqwn.y(bmwd.a, byteArray6, 0, byteArray6.length, cqvw.a());
                                            cqwn.O(cqwnVarY6);
                                            bmwd bmwdVar6 = (bmwd) cqwnVarY6;
                                            if (inputStream3 != null) {
                                                inputStream3.close();
                                            }
                                            if (httpURLConnection4 != null) {
                                                abxo.c(httpURLConnection4);
                                            }
                                            abnq.a();
                                            r15 = bmwdVar6;
                                            r5 = N;
                                        }
                                        if (r15 == 0) {
                                            status = new Status(7);
                                            attestationData = r5;
                                            r13 = 1;
                                        } else {
                                            status = new Status(7);
                                            attestationData = r5;
                                            r13 = 1;
                                        }
                                    }
                                }
                                r13 = i2;
                                attestationData = 0;
                            } else {
                                status = Status.d;
                                attestationData = 0;
                                r13 = i2;
                            }
                            if (!czoa.u()) {
                                str7 = this.e;
                                str8 = attestationData.a;
                                if (!TextUtils.isEmpty(str8)) {
                                    bmwjVar.b("snet_saved_attestation_response_".concat(String.valueOf(str7)), str8);
                                }
                            }
                            if (status.d()) {
                                r12 = attestationData;
                                if (r13 == 1) {
                                    arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                                    str6 = this.e;
                                    r12 = attestationData;
                                    if (!arrayDeque.isEmpty()) {
                                        r12 = attestationData;
                                        if (!TextUtils.isEmpty(str6)) {
                                            sb = new StringBuilder();
                                            it = arrayDeque.iterator();
                                            while (it.hasNext()) {
                                                sb.append((Long) it.next());
                                                sb.append(str2);
                                            }
                                            sb.deleteCharAt(sb.length() - 1);
                                            if (czoa.u()) {
                                                String strValueOf7 = String.valueOf(str6);
                                                String string7 = sb.toString();
                                                SharedPreferences.Editor editorEdit7 = bmwjVar.b.edit();
                                                editorEdit7.putString(str3.concat(strValueOf7), string7);
                                                editorEdit7.commit();
                                                r12 = attestationData;
                                            } else {
                                                bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                                r12 = attestationData;
                                            }
                                        }
                                    }
                                }
                            } else {
                                arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                                str6 = this.e;
                                r12 = attestationData;
                                if (!arrayDeque.isEmpty()) {
                                    r12 = attestationData;
                                    if (!TextUtils.isEmpty(str6)) {
                                        sb = new StringBuilder();
                                        it = arrayDeque.iterator();
                                        while (it.hasNext()) {
                                            sb.append((Long) it.next());
                                            sb.append(str2);
                                        }
                                        sb.deleteCharAt(sb.length() - 1);
                                        if (czoa.u()) {
                                            String strValueOf8 = String.valueOf(str6);
                                            String string8 = sb.toString();
                                            SharedPreferences.Editor editorEdit8 = bmwjVar.b.edit();
                                            editorEdit8.putString(str3.concat(strValueOf8), string8);
                                            editorEdit8.commit();
                                            r12 = attestationData;
                                        } else {
                                            bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                            r12 = attestationData;
                                        }
                                    }
                                }
                            }
                            if (status.d()) {
                                this.c.c(status, r12);
                            } else {
                                b(status);
                            }
                        } catch (IOException unused26) {
                            if (inputStreamReader2 != null) {
                            }
                            z = false;
                            cqwhVarV = bmwf.a.v();
                            if (!cqwhVarV.b.N()) {
                                cqwhVarV.J();
                            }
                            cqwnVar = cqwhVarV.b;
                            bmwf bmwfVar4 = (bmwf) cqwnVar;
                            bmwfVar4.b |= 1;
                            bmwfVar4.c = zA;
                            if (!cqwnVar.N()) {
                                cqwhVarV.J();
                            }
                            bmwf bmwfVar5 = (bmwf) cqwhVarV.b;
                            bmwfVar5.b |= 2;
                            bmwfVar5.d = z;
                            bmwf bmwfVar6 = (bmwf) cqwhVarV.F();
                            if (!cqwhVarV4.b.N()) {
                                cqwhVarV4.J();
                            }
                            bmwb bmwbVar11 = (bmwb) cqwhVarV4.b;
                            bmwfVar6.getClass();
                            bmwbVar11.i = bmwfVar6;
                            bmwbVar11.b |= 16;
                            String[] strArr4 = bmwx.a;
                            str = "libcore.io";
                            patternCompile = Pattern.compile(".*avc: denied \\{ getattr \\}.*for path=\"(.*)\" dev=.*su_exec.*");
                            Class.forName(a.v("libcore.io", ".StructStat"));
                            Class<?> cls4 = Class.forName(a.v(str, ".StructStat"));
                            Class<?> cls5 = Class.forName(a.v(str, ".OsConstants"));
                            Class<?> cls6 = Class.forName(a.v(str, ".Os"));
                            obj = Class.forName("libcore.io.Libcore").getField("os").get(null);
                            z2 = z;
                            method = cls6.getMethod("lstat", String.class);
                            field2 = cls4.getField("st_mode");
                            field = cls4.getField("st_uid");
                            i3 = cls5.getField("S_ISUID").getInt(null);
                            z3 = true;
                            arrayList = new ArrayList();
                            if (z3) {
                                strArr = bmwx.a;
                                int i16 = i3;
                                i4 = 0;
                                int i17 = 0;
                                while (i4 < 9) {
                                    str4 = strArr[i4];
                                    if (cvqp.i()) {
                                        str3 = str15;
                                        file = new File(alcl.a.a(str4));
                                    } else {
                                        str3 = str15;
                                        file = new File(str4);
                                    }
                                    ArrayList arrayList5 = new ArrayList();
                                    if (file.exists()) {
                                        str2 = str14;
                                    } else {
                                        str2 = str14;
                                    }
                                    arrayList.addAll(arrayList5);
                                    i4++;
                                    str15 = str3;
                                    str14 = str2;
                                }
                                str2 = str14;
                                str3 = str15;
                                if (z2) {
                                    bufferedReader = new BufferedReader(new InputStreamReader(processExec.getInputStream()));
                                    while (true) {
                                        line = bufferedReader.readLine();
                                        if (line != null) {
                                            break;
                                            break;
                                        }
                                        matcher = patternCompile.matcher(line);
                                        if (matcher.matches()) {
                                            strGroup = null;
                                            break;
                                        }
                                        strGroup = matcher.group(1);
                                        strArr2 = bmwx.a;
                                        i5 = 0;
                                        while (true) {
                                            if (i5 < 9) {
                                                strGroup = null;
                                                break;
                                            } else {
                                                if (strGroup.startsWith(strArr2[i5])) {
                                                    break;
                                                    break;
                                                }
                                                i5++;
                                            }
                                        }
                                        if (strGroup != null) {
                                            arrayList.add(strGroup);
                                        }
                                    }
                                }
                            } else {
                                str2 = str14;
                                str3 = str15;
                            }
                            while (r2.hasNext()) {
                                bmww bmwwVar8 = new bmww();
                                bmwwVar8.a = str17;
                                arrayList2.add(bmwwVar8);
                            }
                            if (!arrayList2.isEmpty()) {
                                size = arrayList2.size();
                                while (i6 < size) {
                                    bmww bmwwVar9 = (bmww) arrayList2.get(i6);
                                    cqwhVarV2 = bmwg.a.v();
                                    str5 = bmwwVar9.a;
                                    if (str5 != null) {
                                        if (!cqwhVarV2.b.N()) {
                                            cqwhVarV2.J();
                                        }
                                        bmwg bmwgVar10 = (bmwg) cqwhVarV2.b;
                                        bmwgVar10.b |= 1;
                                        bmwgVar10.c = str5;
                                    }
                                    bArr = bmwwVar9.c;
                                    if (bArr != null) {
                                        cqvc cqvcVarX7 = cqvc.x(bArr);
                                        if (!cqwhVarV2.b.N()) {
                                            cqwhVarV2.J();
                                        }
                                        bmwg bmwgVar11 = (bmwg) cqwhVarV2.b;
                                        bmwgVar11.b |= 2;
                                        bmwgVar11.d = cqvcVarX7;
                                    }
                                    if (!cqwhVarV4.b.N()) {
                                        cqwhVarV4.J();
                                    }
                                    bmwbVar2 = (bmwb) cqwhVarV4.b;
                                    bmwg bmwgVar12 = (bmwg) cqwhVarV2.F();
                                    bmwgVar12.getClass();
                                    cqxbVar = bmwbVar2.h;
                                    if (!cqxbVar.c()) {
                                        bmwbVar2.h = cqwn.E(cqxbVar);
                                    }
                                    bmwbVar2.h.add(bmwgVar12);
                                }
                            }
                            bmwbVar = (bmwb) cqwhVarV4.F();
                            cqwhVarV3 = bmwc.a.v();
                            if (bmwbVar != null) {
                                cqvc cqvcVarO4 = bmwbVar.o();
                                if (!cqwhVarV3.b.N()) {
                                    cqwhVarV3.J();
                                }
                                bmwc bmwcVar7 = (bmwc) cqwhVarV3.b;
                                bmwcVar7.b |= 1;
                                bmwcVar7.c = cqvcVarO4;
                            }
                            bmwcVar = (bmwc) cqwhVarV3.b;
                            if ((bmwcVar.b & 1) != 0) {
                                mapD = bmqh.d(bmwcVar.c.J());
                                if (mapD == null) {
                                    status = Status.d;
                                } else {
                                    czoaVar = czoa.a;
                                    if (czoaVar.a().E()) {
                                        DroidGuardResultsRequest droidGuardResultsRequest4 = new DroidGuardResultsRequest();
                                        droidGuardResultsRequest4.a.putString("thirdPartyCallerAppPackageName", this.e);
                                        strB = new acsp(context).b("attest", mapD, droidGuardResultsRequest4);
                                    } else {
                                        strB = new acsp(context).b("attest", mapD, null);
                                    }
                                    if (!cqwhVarV3.b.N()) {
                                        cqwhVarV3.J();
                                    }
                                    if (strB == null) {
                                        str9 = "";
                                    } else {
                                        str9 = strB;
                                    }
                                    bmwcVar2 = (bmwc) cqwhVarV3.b;
                                    bmwcVar2.b |= 2;
                                    bmwcVar2.d = str9;
                                    if (bmwcVar2.d.isEmpty()) {
                                        status = Status.d;
                                    } else {
                                        bmwcVar3 = (bmwc) cqwhVarV3.F();
                                        abnq.b(6146);
                                        str10 = this.f;
                                        if (TextUtils.isEmpty(str10)) {
                                            str10 = "AIzaSyDqVnJBjE5ymo--oBJt3On7HQx9xNm1RHA";
                                        }
                                        String str114 = czoaVar.a().x() + str10;
                                        String str115 = b;
                                        String str26 = Build.DEVICE;
                                        str11 = Build.ID;
                                        String str27 = str115 + " (" + str26 + " " + str11 + "); gzip";
                                        url = new URL(str114);
                                        if (czoa.a.a().H()) {
                                            ddowVar = new ddow(url, aama.a().getCronetEngine());
                                            ddowVar.b(6146);
                                            i10 = context.getPackageManager().getApplicationInfo(this.e, i2).uid;
                                            if (i10 != -1) {
                                                ddowVar.c(i10);
                                            }
                                            httpURLConnection4 = ddowVar;
                                            obj2 = ddowVar;
                                        } else {
                                            httpURLConnection4 = (HttpURLConnection) abxo.a(url, 6146);
                                            obj2 = str11;
                                        }
                                        str12 = this.e;
                                        strL = abts.l(context, str12);
                                        if (str12 != null) {
                                            httpURLConnection4.setRequestProperty("X-Android-Package", str12);
                                        }
                                        if (strL != null) {
                                            httpURLConnection4.setRequestProperty("X-Android-Cert", strL);
                                        }
                                        httpURLConnection4.setRequestProperty(HttpHeaderParser.HEADER_CONTENT_TYPE, "application/x-protobuf");
                                        httpURLConnection4.setRequestProperty("User-Agent", str27);
                                        httpURLConnection4.setConnectTimeout(30000);
                                        httpURLConnection4.setReadTimeout(30000);
                                        httpURLConnection4.setDoInput(true);
                                        httpURLConnection4.setDoOutput(true);
                                        N = bmwcVar3.N();
                                        if (N != 0) {
                                            iT = bmwcVar3.t(null);
                                            if (iT < 0) {
                                                throw new IllegalStateException(a.i(iT, "serialized size must be non-negative, was "));
                                            }
                                        } else {
                                            i8 = bmwcVar3.bI & Integer.MAX_VALUE;
                                            if (i8 != Integer.MAX_VALUE) {
                                                iT = i8;
                                            } else {
                                                inputStream2 = null;
                                                N = 0;
                                                iT = bmwcVar3.t(null);
                                                if (iT < 0) {
                                                    throw new IllegalStateException(a.i(iT, "serialized size must be non-negative, was "));
                                                }
                                                bmwcVar3.bI = (bmwcVar3.bI & Integer.MIN_VALUE) | iT;
                                            }
                                            httpURLConnection4.setRequestProperty("Content-Length", Integer.toString(iT));
                                            httpURLConnection4.setUseCaches(false);
                                            dataOutputStream = new DataOutputStream(httpURLConnection4.getOutputStream());
                                            bmwcVar3.q(dataOutputStream);
                                            dataOutputStream.close();
                                            if (httpURLConnection4.getResponseCode() != i) {
                                                if (httpURLConnection4 != null) {
                                                    abxo.c(httpURLConnection4);
                                                }
                                                abnq.a();
                                                r15 = N;
                                                r11 = 0;
                                                r5 = N;
                                            } else {
                                                inputStream3 = httpURLConnection4.getInputStream();
                                                byteArrayOutputStream = new ByteArrayOutputStream();
                                                bArr2 = new byte[FragmentTransaction.TRANSIT_ENTER_MASK];
                                                while (true) {
                                                    i9 = inputStream3.read(bArr2);
                                                    if (i9 >= 0) {
                                                        break;
                                                        break;
                                                    } else if (i9 > 0) {
                                                        byteArrayOutputStream.write(bArr2, 0, i9);
                                                    }
                                                    httpURLConnection3 = httpURLConnection4;
                                                    r14 = inputStream3;
                                                    r4 = N;
                                                    r10 = z4;
                                                    if (r14 != 0) {
                                                        r14.close();
                                                    }
                                                    if (httpURLConnection3 != null) {
                                                        abxo.c(httpURLConnection3);
                                                    }
                                                    abnq.a();
                                                    r15 = r4;
                                                    r5 = r4;
                                                    r11 = r10;
                                                }
                                                byte[] byteArray7 = byteArrayOutputStream.toByteArray();
                                                z4 = false;
                                                r11 = 0;
                                                cqwn cqwnVarY7 = cqwn.y(bmwd.a, byteArray7, 0, byteArray7.length, cqvw.a());
                                                cqwn.O(cqwnVarY7);
                                                bmwd bmwdVar7 = (bmwd) cqwnVarY7;
                                                if (inputStream3 != null) {
                                                    inputStream3.close();
                                                }
                                                if (httpURLConnection4 != null) {
                                                    abxo.c(httpURLConnection4);
                                                }
                                                abnq.a();
                                                r15 = bmwdVar7;
                                                r5 = N;
                                            }
                                            if (r15 == 0) {
                                                status = new Status(7);
                                                attestationData = r5;
                                                r13 = 1;
                                            } else {
                                                status = new Status(7);
                                                attestationData = r5;
                                                r13 = 1;
                                            }
                                        }
                                        N = 0;
                                        httpURLConnection4.setRequestProperty("Content-Length", Integer.toString(iT));
                                        httpURLConnection4.setUseCaches(false);
                                        dataOutputStream = new DataOutputStream(httpURLConnection4.getOutputStream());
                                        bmwcVar3.q(dataOutputStream);
                                        dataOutputStream.close();
                                        if (httpURLConnection4.getResponseCode() != i) {
                                            if (httpURLConnection4 != null) {
                                                abxo.c(httpURLConnection4);
                                            }
                                            abnq.a();
                                            r15 = N;
                                            r11 = 0;
                                            r5 = N;
                                        } else {
                                            inputStream3 = httpURLConnection4.getInputStream();
                                            byteArrayOutputStream = new ByteArrayOutputStream();
                                            bArr2 = new byte[FragmentTransaction.TRANSIT_ENTER_MASK];
                                            while (true) {
                                                i9 = inputStream3.read(bArr2);
                                                if (i9 >= 0) {
                                                    break;
                                                    break;
                                                } else if (i9 > 0) {
                                                    byteArrayOutputStream.write(bArr2, 0, i9);
                                                }
                                                httpURLConnection3 = httpURLConnection4;
                                                r14 = inputStream3;
                                                r4 = N;
                                                r10 = z4;
                                                if (r14 != 0) {
                                                    r14.close();
                                                }
                                                if (httpURLConnection3 != null) {
                                                    abxo.c(httpURLConnection3);
                                                }
                                                abnq.a();
                                                r15 = r4;
                                                r5 = r4;
                                                r11 = r10;
                                            }
                                            byte[] byteArray8 = byteArrayOutputStream.toByteArray();
                                            z4 = false;
                                            r11 = 0;
                                            cqwn cqwnVarY8 = cqwn.y(bmwd.a, byteArray8, 0, byteArray8.length, cqvw.a());
                                            cqwn.O(cqwnVarY8);
                                            bmwd bmwdVar8 = (bmwd) cqwnVarY8;
                                            if (inputStream3 != null) {
                                                inputStream3.close();
                                            }
                                            if (httpURLConnection4 != null) {
                                                abxo.c(httpURLConnection4);
                                            }
                                            abnq.a();
                                            r15 = bmwdVar8;
                                            r5 = N;
                                        }
                                        if (r15 == 0) {
                                            status = new Status(7);
                                            attestationData = r5;
                                            r13 = 1;
                                        } else {
                                            status = new Status(7);
                                            attestationData = r5;
                                            r13 = 1;
                                        }
                                    }
                                }
                                r13 = i2;
                                attestationData = 0;
                            } else {
                                status = Status.d;
                                attestationData = 0;
                                r13 = i2;
                            }
                            if (!czoa.u()) {
                                str7 = this.e;
                                str8 = attestationData.a;
                                if (!TextUtils.isEmpty(str8)) {
                                    bmwjVar.b("snet_saved_attestation_response_".concat(String.valueOf(str7)), str8);
                                }
                            }
                            if (status.d()) {
                                r12 = attestationData;
                                if (r13 == 1) {
                                    arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                                    str6 = this.e;
                                    r12 = attestationData;
                                    if (!arrayDeque.isEmpty()) {
                                        r12 = attestationData;
                                        if (!TextUtils.isEmpty(str6)) {
                                            sb = new StringBuilder();
                                            it = arrayDeque.iterator();
                                            while (it.hasNext()) {
                                                sb.append((Long) it.next());
                                                sb.append(str2);
                                            }
                                            sb.deleteCharAt(sb.length() - 1);
                                            if (czoa.u()) {
                                                String strValueOf9 = String.valueOf(str6);
                                                String string9 = sb.toString();
                                                SharedPreferences.Editor editorEdit9 = bmwjVar.b.edit();
                                                editorEdit9.putString(str3.concat(strValueOf9), string9);
                                                editorEdit9.commit();
                                                r12 = attestationData;
                                            } else {
                                                bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                                r12 = attestationData;
                                            }
                                        }
                                    }
                                }
                            } else {
                                arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                                str6 = this.e;
                                r12 = attestationData;
                                if (!arrayDeque.isEmpty()) {
                                    r12 = attestationData;
                                    if (!TextUtils.isEmpty(str6)) {
                                        sb = new StringBuilder();
                                        it = arrayDeque.iterator();
                                        while (it.hasNext()) {
                                            sb.append((Long) it.next());
                                            sb.append(str2);
                                        }
                                        sb.deleteCharAt(sb.length() - 1);
                                        if (czoa.u()) {
                                            String strValueOf10 = String.valueOf(str6);
                                            String string10 = sb.toString();
                                            SharedPreferences.Editor editorEdit10 = bmwjVar.b.edit();
                                            editorEdit10.putString(str3.concat(strValueOf10), string10);
                                            editorEdit10.commit();
                                            r12 = attestationData;
                                        } else {
                                            bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                            r12 = attestationData;
                                        }
                                    }
                                }
                            }
                            if (status.d()) {
                                this.c.c(status, r12);
                            } else {
                                b(status);
                            }
                        } catch (Throwable th8) {
                            th = th8;
                            inputStreamReader = inputStreamReader2;
                            if (inputStreamReader != null) {
                                try {
                                    inputStreamReader.close();
                                } catch (IOException unused27) {
                                }
                            }
                            throw th;
                        }
                    } catch (FileNotFoundException unused28) {
                        inputStreamReader2 = null;
                    } catch (IOException unused29) {
                        inputStreamReader2 = null;
                    } catch (Throwable th9) {
                        th = th9;
                        inputStreamReader = null;
                    }
                } else {
                    z = false;
                }
                cqwhVarV = bmwf.a.v();
                if (!cqwhVarV.b.N()) {
                    cqwhVarV.J();
                }
                cqwnVar = cqwhVarV.b;
                bmwf bmwfVar7 = (bmwf) cqwnVar;
                bmwfVar7.b |= 1;
                bmwfVar7.c = zA;
                if (!cqwnVar.N()) {
                    cqwhVarV.J();
                }
                bmwf bmwfVar8 = (bmwf) cqwhVarV.b;
                bmwfVar8.b |= 2;
                bmwfVar8.d = z;
                bmwf bmwfVar9 = (bmwf) cqwhVarV.F();
                if (!cqwhVarV4.b.N()) {
                    cqwhVarV4.J();
                }
                bmwb bmwbVar12 = (bmwb) cqwhVarV4.b;
                bmwfVar9.getClass();
                bmwbVar12.i = bmwfVar9;
                bmwbVar12.b |= 16;
                String[] strArr5 = bmwx.a;
                str = "libcore.io";
                patternCompile = Pattern.compile(".*avc: denied \\{ getattr \\}.*for path=\"(.*)\" dev=.*su_exec.*");
                try {
                    Class.forName(a.v("libcore.io", ".StructStat"));
                } catch (ClassNotFoundException unused30) {
                    str = "android.system";
                }
                try {
                    Class<?> cls7 = Class.forName(a.v(str, ".StructStat"));
                    Class<?> cls8 = Class.forName(a.v(str, ".OsConstants"));
                    Class<?> cls9 = Class.forName(a.v(str, ".Os"));
                    obj = Class.forName("libcore.io.Libcore").getField("os").get(null);
                    z2 = z;
                    method = cls9.getMethod("lstat", String.class);
                    field2 = cls7.getField("st_mode");
                    field = cls7.getField("st_uid");
                    i3 = cls8.getField("S_ISUID").getInt(null);
                    z3 = true;
                } catch (ClassNotFoundException | IllegalAccessException | IllegalArgumentException | NoSuchFieldException | NoSuchMethodException unused31) {
                    z2 = z;
                    field = null;
                    method = null;
                    field2 = null;
                    obj = null;
                }
                arrayList = new ArrayList();
                if (z3 && !abwu.j()) {
                    strArr = bmwx.a;
                    int i18 = i3;
                    i4 = 0;
                    int i19 = 0;
                    while (i4 < 9) {
                        str4 = strArr[i4];
                        if (cvqp.i()) {
                            str3 = str15;
                            file = new File(alcl.a.a(str4));
                        } else {
                            str3 = str15;
                            file = new File(str4);
                        }
                        ArrayList arrayList6 = new ArrayList();
                        if (file.exists() || !file.isDirectory() || (fileArrListFiles = file.listFiles()) == null) {
                            str2 = str14;
                        } else {
                            int length = fileArrListFiles.length;
                            str2 = str14;
                            int i20 = 0;
                            int i21 = i19;
                            while (i20 < length) {
                                try {
                                    File file2 = fileArrListFiles[i20];
                                    int i22 = i20;
                                    int i23 = length;
                                    try {
                                        Object objInvoke = method.invoke(obj, file2.getAbsolutePath());
                                        if (objInvoke != null) {
                                            int i24 = field.getInt(objInvoke);
                                            if ((field2.getInt(objInvoke) & i18) != 0 && i24 == 0) {
                                                arrayList6.add(file2.getAbsolutePath());
                                            }
                                        }
                                    } catch (IllegalAccessException | IllegalArgumentException unused32) {
                                    } catch (InvocationTargetException unused33) {
                                        if (i21 <= 35) {
                                            try {
                                                Thread.sleep(35L);
                                            } catch (InterruptedException unused34) {
                                            }
                                        }
                                        i21++;
                                    }
                                    i20 = i22 + 1;
                                    length = i23;
                                } catch (Exception unused35) {
                                }
                            }
                            i19 = i21;
                        }
                        arrayList.addAll(arrayList6);
                        i4++;
                        str15 = str3;
                        str14 = str2;
                    }
                    str2 = str14;
                    str3 = str15;
                    if (z2 && arrayList.isEmpty() && (processExec = Runtime.getRuntime().exec(String.format(Locale.US, "logcat -t %d", Integer.valueOf(i)))) != null) {
                        bufferedReader = new BufferedReader(new InputStreamReader(processExec.getInputStream()));
                        while (true) {
                            line = bufferedReader.readLine();
                            if (line != null) {
                                break;
                                break;
                            }
                            matcher = patternCompile.matcher(line);
                            if (matcher.matches()) {
                                strGroup = null;
                                break;
                            }
                            strGroup = matcher.group(1);
                            strArr2 = bmwx.a;
                            i5 = 0;
                            while (true) {
                                if (i5 < 9) {
                                    strGroup = null;
                                    break;
                                } else {
                                    if (strGroup.startsWith(strArr2[i5])) {
                                        break;
                                        break;
                                    }
                                    i5++;
                                }
                            }
                            if (strGroup != null) {
                                arrayList.add(strGroup);
                            }
                        }
                    }
                } else {
                    str2 = str14;
                    str3 = str15;
                }
                while (r2.hasNext()) {
                    bmww bmwwVar10 = new bmww();
                    bmwwVar10.a = str17;
                    arrayList2.add(bmwwVar10);
                }
                if (!arrayList2.isEmpty()) {
                    size = arrayList2.size();
                    while (i6 < size) {
                        bmww bmwwVar11 = (bmww) arrayList2.get(i6);
                        cqwhVarV2 = bmwg.a.v();
                        str5 = bmwwVar11.a;
                        if (str5 != null) {
                            if (!cqwhVarV2.b.N()) {
                                cqwhVarV2.J();
                            }
                            bmwg bmwgVar13 = (bmwg) cqwhVarV2.b;
                            bmwgVar13.b |= 1;
                            bmwgVar13.c = str5;
                        }
                        bArr = bmwwVar11.c;
                        if (bArr != null) {
                            cqvc cqvcVarX8 = cqvc.x(bArr);
                            if (!cqwhVarV2.b.N()) {
                                cqwhVarV2.J();
                            }
                            bmwg bmwgVar14 = (bmwg) cqwhVarV2.b;
                            bmwgVar14.b |= 2;
                            bmwgVar14.d = cqvcVarX8;
                        }
                        if (!cqwhVarV4.b.N()) {
                            cqwhVarV4.J();
                        }
                        bmwbVar2 = (bmwb) cqwhVarV4.b;
                        bmwg bmwgVar15 = (bmwg) cqwhVarV2.F();
                        bmwgVar15.getClass();
                        cqxbVar = bmwbVar2.h;
                        if (!cqxbVar.c()) {
                            bmwbVar2.h = cqwn.E(cqxbVar);
                        }
                        bmwbVar2.h.add(bmwgVar15);
                    }
                }
                bmwbVar = (bmwb) cqwhVarV4.F();
            }
            cqwhVarV3 = bmwc.a.v();
            if (bmwbVar != null) {
                cqvc cqvcVarO5 = bmwbVar.o();
                if (!cqwhVarV3.b.N()) {
                    cqwhVarV3.J();
                }
                bmwc bmwcVar8 = (bmwc) cqwhVarV3.b;
                bmwcVar8.b |= 1;
                bmwcVar8.c = cqvcVarO5;
            }
            bmwcVar = (bmwc) cqwhVarV3.b;
            if ((bmwcVar.b & 1) != 0) {
                mapD = bmqh.d(bmwcVar.c.J());
                if (mapD == null) {
                    status = Status.d;
                } else {
                    czoaVar = czoa.a;
                    if (czoaVar.a().E()) {
                        DroidGuardResultsRequest droidGuardResultsRequest5 = new DroidGuardResultsRequest();
                        droidGuardResultsRequest5.a.putString("thirdPartyCallerAppPackageName", this.e);
                        strB = new acsp(context).b("attest", mapD, droidGuardResultsRequest5);
                    } else {
                        strB = new acsp(context).b("attest", mapD, null);
                    }
                    if (!cqwhVarV3.b.N()) {
                        cqwhVarV3.J();
                    }
                    if (strB == null) {
                        str9 = "";
                    } else {
                        str9 = strB;
                    }
                    bmwcVar2 = (bmwc) cqwhVarV3.b;
                    bmwcVar2.b |= 2;
                    bmwcVar2.d = str9;
                    if (bmwcVar2.d.isEmpty()) {
                        status = Status.d;
                    } else {
                        bmwcVar3 = (bmwc) cqwhVarV3.F();
                        abnq.b(6146);
                        str10 = this.f;
                        if (TextUtils.isEmpty(str10)) {
                            str10 = "AIzaSyDqVnJBjE5ymo--oBJt3On7HQx9xNm1RHA";
                        }
                        String str116 = czoaVar.a().x() + str10;
                        String str117 = b;
                        String str28 = Build.DEVICE;
                        str11 = Build.ID;
                        String str29 = str117 + " (" + str28 + " " + str11 + "); gzip";
                        url = new URL(str116);
                        if (czoa.a.a().H()) {
                            ddowVar = new ddow(url, aama.a().getCronetEngine());
                            ddowVar.b(6146);
                            i10 = context.getPackageManager().getApplicationInfo(this.e, i2).uid;
                            if (i10 != -1) {
                                ddowVar.c(i10);
                            }
                            httpURLConnection4 = ddowVar;
                            obj2 = ddowVar;
                        } else {
                            httpURLConnection4 = (HttpURLConnection) abxo.a(url, 6146);
                            obj2 = str11;
                        }
                        str12 = this.e;
                        strL = abts.l(context, str12);
                        if (str12 != null) {
                            httpURLConnection4.setRequestProperty("X-Android-Package", str12);
                        }
                        if (strL != null) {
                            httpURLConnection4.setRequestProperty("X-Android-Cert", strL);
                        }
                        httpURLConnection4.setRequestProperty(HttpHeaderParser.HEADER_CONTENT_TYPE, "application/x-protobuf");
                        httpURLConnection4.setRequestProperty("User-Agent", str29);
                        httpURLConnection4.setConnectTimeout(30000);
                        httpURLConnection4.setReadTimeout(30000);
                        httpURLConnection4.setDoInput(true);
                        httpURLConnection4.setDoOutput(true);
                        N = bmwcVar3.N();
                        if (N != 0) {
                            iT = bmwcVar3.t(null);
                            if (iT < 0) {
                                throw new IllegalStateException(a.i(iT, "serialized size must be non-negative, was "));
                            }
                        } else {
                            i8 = bmwcVar3.bI & Integer.MAX_VALUE;
                            if (i8 != Integer.MAX_VALUE) {
                                iT = i8;
                            } else {
                                inputStream2 = null;
                                N = 0;
                                iT = bmwcVar3.t(null);
                                if (iT < 0) {
                                    throw new IllegalStateException(a.i(iT, "serialized size must be non-negative, was "));
                                }
                                bmwcVar3.bI = (bmwcVar3.bI & Integer.MIN_VALUE) | iT;
                            }
                            httpURLConnection4.setRequestProperty("Content-Length", Integer.toString(iT));
                            httpURLConnection4.setUseCaches(false);
                            dataOutputStream = new DataOutputStream(httpURLConnection4.getOutputStream());
                            bmwcVar3.q(dataOutputStream);
                            dataOutputStream.close();
                            if (httpURLConnection4.getResponseCode() != i) {
                                if (httpURLConnection4 != null) {
                                    abxo.c(httpURLConnection4);
                                }
                                abnq.a();
                                r15 = N;
                                r11 = 0;
                                r5 = N;
                            } else {
                                inputStream3 = httpURLConnection4.getInputStream();
                                byteArrayOutputStream = new ByteArrayOutputStream();
                                bArr2 = new byte[FragmentTransaction.TRANSIT_ENTER_MASK];
                                while (true) {
                                    i9 = inputStream3.read(bArr2);
                                    if (i9 >= 0) {
                                        break;
                                        break;
                                    } else if (i9 > 0) {
                                        byteArrayOutputStream.write(bArr2, 0, i9);
                                    }
                                    httpURLConnection3 = httpURLConnection4;
                                    r14 = inputStream3;
                                    r4 = N;
                                    r10 = z4;
                                    if (r14 != 0) {
                                        r14.close();
                                    }
                                    if (httpURLConnection3 != null) {
                                        abxo.c(httpURLConnection3);
                                    }
                                    abnq.a();
                                    r15 = r4;
                                    r5 = r4;
                                    r11 = r10;
                                }
                                byte[] byteArray9 = byteArrayOutputStream.toByteArray();
                                z4 = false;
                                r11 = 0;
                                cqwn cqwnVarY9 = cqwn.y(bmwd.a, byteArray9, 0, byteArray9.length, cqvw.a());
                                cqwn.O(cqwnVarY9);
                                bmwd bmwdVar9 = (bmwd) cqwnVarY9;
                                if (inputStream3 != null) {
                                    inputStream3.close();
                                }
                                if (httpURLConnection4 != null) {
                                    abxo.c(httpURLConnection4);
                                }
                                abnq.a();
                                r15 = bmwdVar9;
                                r5 = N;
                            }
                            if (r15 == 0 && (r15.b & 1) == 0 && !r15.c.isEmpty()) {
                                attestationData = new AttestationData(r15.c);
                                r13 = r11;
                                status = status2;
                            } else {
                                status = new Status(7);
                                attestationData = r5;
                                r13 = 1;
                            }
                        }
                        N = 0;
                        httpURLConnection4.setRequestProperty("Content-Length", Integer.toString(iT));
                        httpURLConnection4.setUseCaches(false);
                        dataOutputStream = new DataOutputStream(httpURLConnection4.getOutputStream());
                        bmwcVar3.q(dataOutputStream);
                        dataOutputStream.close();
                        if (httpURLConnection4.getResponseCode() != i) {
                            if (httpURLConnection4 != null) {
                                abxo.c(httpURLConnection4);
                            }
                            abnq.a();
                            r15 = N;
                            r11 = 0;
                            r5 = N;
                        } else {
                            inputStream3 = httpURLConnection4.getInputStream();
                            byteArrayOutputStream = new ByteArrayOutputStream();
                            bArr2 = new byte[FragmentTransaction.TRANSIT_ENTER_MASK];
                            while (true) {
                                i9 = inputStream3.read(bArr2);
                                if (i9 >= 0) {
                                    break;
                                    break;
                                } else if (i9 > 0) {
                                    byteArrayOutputStream.write(bArr2, 0, i9);
                                }
                                httpURLConnection3 = httpURLConnection4;
                                r14 = inputStream3;
                                r4 = N;
                                r10 = z4;
                                if (r14 != 0) {
                                    r14.close();
                                }
                                if (httpURLConnection3 != null) {
                                    abxo.c(httpURLConnection3);
                                }
                                abnq.a();
                                r15 = r4;
                                r5 = r4;
                                r11 = r10;
                            }
                            byte[] byteArray10 = byteArrayOutputStream.toByteArray();
                            z4 = false;
                            r11 = 0;
                            cqwn cqwnVarY10 = cqwn.y(bmwd.a, byteArray10, 0, byteArray10.length, cqvw.a());
                            cqwn.O(cqwnVarY10);
                            bmwd bmwdVar10 = (bmwd) cqwnVarY10;
                            if (inputStream3 != null) {
                                inputStream3.close();
                            }
                            if (httpURLConnection4 != null) {
                                abxo.c(httpURLConnection4);
                            }
                            abnq.a();
                            r15 = bmwdVar10;
                            r5 = N;
                        }
                        if (r15 == 0) {
                            status = new Status(7);
                            attestationData = r5;
                            r13 = 1;
                        } else {
                            status = new Status(7);
                            attestationData = r5;
                            r13 = 1;
                        }
                    }
                }
                r13 = i2;
                attestationData = 0;
            } else {
                status = Status.d;
                attestationData = 0;
                r13 = i2;
            }
            if (!czoa.u() && status.d()) {
                str7 = this.e;
                str8 = attestationData.a;
                if (!TextUtils.isEmpty(str8)) {
                    bmwjVar.b("snet_saved_attestation_response_".concat(String.valueOf(str7)), str8);
                }
            }
            if (status.d()) {
                r12 = attestationData;
                if (r13 == 1) {
                    arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                    str6 = this.e;
                    r12 = attestationData;
                    if (!arrayDeque.isEmpty()) {
                        r12 = attestationData;
                        if (!TextUtils.isEmpty(str6)) {
                            sb = new StringBuilder();
                            it = arrayDeque.iterator();
                            while (it.hasNext()) {
                                sb.append((Long) it.next());
                                sb.append(str2);
                            }
                            sb.deleteCharAt(sb.length() - 1);
                            if (czoa.u()) {
                                String strValueOf11 = String.valueOf(str6);
                                String string11 = sb.toString();
                                SharedPreferences.Editor editorEdit11 = bmwjVar.b.edit();
                                editorEdit11.putString(str3.concat(strValueOf11), string11);
                                editorEdit11.commit();
                                r12 = attestationData;
                            } else {
                                bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                                r12 = attestationData;
                            }
                        }
                    }
                }
            } else {
                arrayDeque.add(Long.valueOf(jCurrentTimeMillis));
                str6 = this.e;
                r12 = attestationData;
                if (!arrayDeque.isEmpty()) {
                    r12 = attestationData;
                    if (!TextUtils.isEmpty(str6)) {
                        sb = new StringBuilder();
                        it = arrayDeque.iterator();
                        while (it.hasNext()) {
                            sb.append((Long) it.next());
                            sb.append(str2);
                        }
                        sb.deleteCharAt(sb.length() - 1);
                        if (czoa.u()) {
                            String strValueOf12 = String.valueOf(str6);
                            String string12 = sb.toString();
                            SharedPreferences.Editor editorEdit12 = bmwjVar.b.edit();
                            editorEdit12.putString(str3.concat(strValueOf12), string12);
                            editorEdit12.commit();
                            r12 = attestationData;
                        } else {
                            bmwjVar.b(str3.concat(String.valueOf(str6)), sb.toString());
                            r12 = attestationData;
                        }
                    }
                }
            }
        }
        if (status.d()) {
            this.c.c(status, r12);
        } else {
            b(status);
        }
    }

    @Override // defpackage.arju
    public final void j(Status status) {
        this.c.c(status, null);
    }
}
