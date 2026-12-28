package com.hagaseca.thost9;

import android.accessibilityservice.AccessibilityService;
import android.accessibilityservice.AccessibilityServiceInfo;
import android.accessibilityservice.GestureDescription;
import android.content.Intent;
import android.graphics.Path;
import android.graphics.Rect;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import java.lang.reflect.Array;
import java.net.ServerSocket;
import java.net.Socket;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import th9.a;
import th9.b;
import th9.c;
import th9.d;
import th9.e;
import th9.l;
import th9.l$$ExternalSyntheticBackport0;
import th9.o;
import th9.p;
import th9.q;
import th9.r;
import th9.x;
import th9.z;

/* JADX INFO: loaded from: hg_stage2.dex */
public class AS extends AccessibilityService {
    private static int a = 64737;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private static AS f0a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    public static ServerSocket f3a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private static String f1a = r.a(r.c(z.a));

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private static Map f5a = new HashMap();

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private static StringBuffer f2a = new StringBuffer();

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private static List f4a = (ArrayList) l.a(r.a(r.c(z.b)), new Object[0]);
    private static String b = r.a(r.c(z.a));

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private static AtomicBoolean f6a = (AtomicBoolean) l.a(r.a(r.c(z.c)), new Object[]{Boolean.FALSE});

    static {
        e.a();
        f5a.put(r.a(r.c(z.d)), 4);
        f5a.put(r.a(r.c(z.e)), 2);
        f5a.put(r.a(r.c(z.f)), 1);
        f5a.put(r.a(r.c(z.g)), 6);
        f5a.put(r.a(r.c(z.h)), 3);
        f5a.put(r.a(r.c(z.i)), 5);
    }

    private static int a() {
        int i = a;
        while (true) {
            try {
                f3a = (ServerSocket) l.a(r.a(r.c(z.ad)), new Object[]{Integer.valueOf(i)});
                return i;
            } catch (Exception e) {
                i--;
                q.b(e);
            }
        }
    }

    /* JADX INFO: renamed from: a, reason: collision with other method in class */
    public static String m0a() {
        int iA = a();
        l.a((Thread) l.a(r.a(r.c(z.n)), new Object[]{new a(), r.a(r.c(z.o)) + iA}), r.a(r.c(z.p)), new Object[0]);
        return String.valueOf(iA);
    }

    /* JADX INFO: renamed from: a, reason: collision with other method in class */
    public static /* synthetic */ void m2a() {
        if (((Boolean) l.a(e.f12a, r.a(r.c(z.ae)), new Object[]{r.a(r.c(z.af))})).booleanValue()) {
            return;
        }
        q.b(r.a(r.c(z.ag)));
        e.a(f0a, Fore.class);
    }

    private static void a(AccessibilityNodeInfo accessibilityNodeInfo, List list, StringBuffer stringBuffer) {
        b(accessibilityNodeInfo, list, stringBuffer);
        if (((Integer) l.a(list, r.a(r.c(z.O)), new Object[0])).intValue() <= 0) {
            return;
        }
        Iterator it = list.iterator();
        int i = 0;
        int i2 = 0;
        while (it.hasNext()) {
            d dVar = (d) it.next();
            int iCenterX = dVar.a.centerX() / 100;
            int iCenterY = dVar.a.centerY() / 100;
            if (iCenterX > i) {
                i = iCenterX;
            }
            if (iCenterY > i2) {
                i2 = iCenterY;
            }
        }
        int[][] iArr = (int[][]) Array.newInstance((Class<?>) Integer.TYPE, i2 + 1, i + 1);
        int i3 = 0;
        while (i3 < ((Integer) l.a(list, r.a(r.c(z.O)), new Object[0])).intValue()) {
            d dVar2 = (d) l.a(list, r.a(r.c(z.G)), new Object[]{Integer.valueOf(i3)});
            i3++;
            iArr[dVar2.a.centerY() / 100][dVar2.a.centerX() / 100] = i3;
        }
        StringBuffer stringBuffer2 = new StringBuffer();
        for (int i4 = 0; i4 < iArr.length; i4++) {
            int i5 = 0;
            while (true) {
                int[] iArr2 = iArr[i4];
                if (i5 < iArr2.length) {
                    if (iArr2[i5] != 0) {
                        stringBuffer2.append(p.c + (iArr[i4][i5] - 1) + p.d);
                    } else {
                        stringBuffer2.append(r.a(r.c(z.S)));
                    }
                    i5++;
                }
            }
            stringBuffer2.append(r.a(r.c(z.U)));
        }
        stringBuffer.append(stringBuffer2.toString());
    }

    public static /* synthetic */ void a(Socket socket) {
        byte[] bArrA;
        c cVar = new c(socket);
        while (!socket.isClosed()) {
            boolean zDispatchGesture = false;
            if (!cVar.a(r.a(r.c(z.q)), false) || (bArrA = x.a(cVar.a)) == null) {
                break;
            }
            String strTrim = new String(bArrA).trim();
            if (f5a.containsKey(strTrim)) {
                cVar.a(r.a(r.c(z.Q)) + strTrim + r.a(r.c(z.M)) + f0a.performGlobalAction(((Integer) f5a.get(strTrim)).intValue()), true);
            } else if (strTrim.equals(r.a(r.c(z.r)))) {
                cVar.a(b, true);
            } else if (strTrim.equals(r.a(r.c(z.s)))) {
                AccessibilityNodeInfo rootInActiveWindow = f0a.getRootInActiveWindow();
                if (rootInActiveWindow == null) {
                    cVar.a(r.a(r.c(z.N)), true);
                } else {
                    StringBuffer stringBuffer = new StringBuffer();
                    ArrayList arrayList = (ArrayList) l.a(r.a(r.c(z.b)), new Object[0]);
                    a(rootInActiveWindow, arrayList, stringBuffer);
                    if (((Integer) l.a(arrayList, r.a(r.c(z.O)), new Object[0])).intValue() < 0) {
                        cVar.a(r.a(r.c(z.P)), true);
                    } else {
                        String string = stringBuffer.toString();
                        b = string;
                        f4a = arrayList;
                        cVar.a(string, true);
                    }
                }
            } else if (strTrim.matches(r.a(r.c(z.t)))) {
                String strSubstring = strTrim.substring(0, 1);
                String strSubstring2 = strTrim.substring(1);
                int iIntValue = ((Integer) l.a(l.a(r.a(r.c(z.E))), r.a(r.c(z.F)), new Object[]{strSubstring2})).intValue();
                d dVar = (d) l.a(f4a, r.a(r.c(z.G)), new Object[]{Integer.valueOf(iIntValue)});
                if (dVar == null) {
                    cVar.a(r.a(r.c(z.H)) + iIntValue, true);
                } else if (strSubstring.equals(r.a(r.c(z.I)))) {
                    Rect rect = ((d) l.a(f4a, r.a(r.c(z.G)), new Object[]{Integer.valueOf(iIntValue)})).a;
                    if (rect == null) {
                        cVar.a(r.a(r.c(z.R)), true);
                    } else {
                        int iCenterX = rect.centerX();
                        int iCenterY = rect.centerY();
                        Path path = new Path();
                        float f = iCenterX;
                        path.moveTo(f, iCenterY);
                        path.lineTo(f, iCenterY + 1);
                        GestureDescription.StrokeDescription strokeDescription = new GestureDescription.StrokeDescription(path, 50L, 100L);
                        GestureDescription.Builder builder = new GestureDescription.Builder();
                        builder.addStroke(strokeDescription);
                        zDispatchGesture = f0a.dispatchGesture(builder.build(), null, null);
                    }
                    cVar.a(r.a(r.c(z.L)) + strSubstring2 + r.a(r.c(z.M)) + zDispatchGesture, true);
                } else if (strSubstring.equals(r.a(r.c(z.J)))) {
                    cVar.a(r.a(r.c(z.L)) + strSubstring2 + r.a(r.c(z.M)) + dVar.f11a.performAction(16), true);
                } else {
                    cVar.a(r.a(r.c(z.K)) + dVar.f11a.performAction(1), true);
                }
            } else if (strTrim.equals(r.a(r.c(z.j)))) {
                Intent intent = (Intent) l.a(r.a(r.c(z.A)), new Object[]{r.a(r.c(z.B))});
                l.a(intent, r.a(r.c(z.C)), new Object[]{268435456});
                l.a(f0a, r.a(r.c(z.D)), new Object[]{intent});
            } else if (strTrim.matches(r.a(r.c(z.u)))) {
                int i = strTrim.equals(r.a(r.c(z.w))) ? 4096 : 8192;
                AccessibilityNodeInfo rootInActiveWindow2 = f0a.getRootInActiveWindow();
                if (rootInActiveWindow2 == null) {
                    cVar.a(r.a(r.c(z.x)) + strTrim + r.a(r.c(z.y)), true);
                } else {
                    for (int i2 = 0; i2 < rootInActiveWindow2.getChildCount(); i2++) {
                        AccessibilityNodeInfo child = rootInActiveWindow2.getChild(i2);
                        if (child != null && child.isScrollable()) {
                            child.performAction(i);
                            zDispatchGesture = true;
                            break;
                        }
                    }
                    cVar.a(r.a(r.c(z.z)) + zDispatchGesture, true);
                }
            } else {
                cVar.a(r.a(r.c(z.v)) + strTrim, true);
            }
        }
        o.b(socket);
    }

    private static void b(AccessibilityNodeInfo accessibilityNodeInfo, List list, StringBuffer stringBuffer) {
        if (accessibilityNodeInfo == null) {
            q.c(r.a(r.c(z.V)));
            return;
        }
        for (int i = 0; i < accessibilityNodeInfo.getChildCount(); i++) {
            b(accessibilityNodeInfo.getChild(i), list, stringBuffer);
        }
        CharSequence text = accessibilityNodeInfo.getText();
        CharSequence contentDescription = accessibilityNodeInfo.getContentDescription();
        if (text != null) {
            f2a.append(text);
        }
        if (contentDescription != null) {
            f2a.append(r.a(r.c(z.W)) + ((Object) contentDescription));
        }
        if (accessibilityNodeInfo.isCheckable()) {
            f2a.append(r.a(r.c(z.X)) + l.a(accessibilityNodeInfo, r.a(r.c(z.Y)), new Object[0]));
        }
        if (accessibilityNodeInfo.isFocusable()) {
            f2a.append(r.a(r.c(z.Z)) + accessibilityNodeInfo.isFocused());
        }
        if (accessibilityNodeInfo.isClickable()) {
            Rect rect = new Rect();
            accessibilityNodeInfo.getBoundsInScreen(rect);
            d dVar = new d((byte) 0);
            dVar.a = rect;
            dVar.f11a = accessibilityNodeInfo;
            int iIntValue = ((Integer) l.a(list, r.a(r.c(z.O)), new Object[0])).intValue();
            String strReplace = f2a.toString().replace(r.a(r.c(z.U)), r.a(r.c(z.a)));
            f2a.setLength(0);
            if (strReplace.length() <= 0) {
                String viewIdResourceName = accessibilityNodeInfo.getViewIdResourceName();
                if (viewIdResourceName == null) {
                    viewIdResourceName = r.a(r.c(z.aa));
                }
                strReplace = viewIdResourceName;
            }
            stringBuffer.append(iIntValue + r.a(r.c(z.ab)) + strReplace + r.a(r.c(z.U)));
            l.a(list, r.a(r.c(z.ac)), new Object[]{dVar});
        }
    }

    @Override // android.accessibilityservice.AccessibilityService
    public void onAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        try {
            if (((Boolean) l.a(f6a, r.a(r.c(z.G)), new Object[0])).booleanValue()) {
                CharSequence packageName = accessibilityEvent.getPackageName();
                int eventType = accessibilityEvent.getEventType();
                String strEventTypeToString = AccessibilityEvent.eventTypeToString(eventType);
                String strM = l$$ExternalSyntheticBackport0.m(r.a(r.c(z.S)), accessibilityEvent.getText());
                int childCount = accessibilityEvent.getSource() != null ? accessibilityEvent.getSource().getChildCount() : 0;
                String str = String.format(r.a(r.c(z.T)), strEventTypeToString, Integer.valueOf(childCount), packageName, strM);
                if (str.equals(f1a)) {
                    return;
                }
                f1a = str;
                q.e(str);
                AccessibilityNodeInfo source = accessibilityEvent.getSource();
                if (source == null) {
                    return;
                }
                if ((eventType == 2048 || eventType == 32) && childCount > 0) {
                    ArrayList arrayList = (ArrayList) l.a(r.a(r.c(z.b)), new Object[0]);
                    StringBuffer stringBuffer = new StringBuffer();
                    a(source, arrayList, stringBuffer);
                    if (((Integer) l.a(arrayList, r.a(r.c(z.O)), new Object[0])).intValue() > 0) {
                        f4a = arrayList;
                        b = stringBuffer.toString();
                    }
                }
            }
        } catch (Exception e) {
            q.b(e);
        }
    }

    @Override // android.app.Service
    public void onDestroy() {
        q.c(r.a(r.c(z.ao)));
        super.onDestroy();
        e.a(this, Fore.class);
    }

    @Override // android.accessibilityservice.AccessibilityService
    public void onInterrupt() {
        q.c(r.a(r.c(z.an)));
    }

    @Override // android.accessibilityservice.AccessibilityService
    protected void onServiceConnected() {
        q.a(r.a(r.c(z.am)));
        super.onServiceConnected();
        f0a = this;
        e.a(this, Fore.class, r.a(r.c(z.af)));
        AccessibilityServiceInfo serviceInfo = getServiceInfo();
        serviceInfo.flags |= 16;
        setServiceInfo(serviceInfo);
        q.a(r.a(r.c(z.ah)));
        l.a((Thread) l.a(r.a(r.c(z.n)), new Object[]{new b(), r.a(r.c(z.ak))}), r.a(r.c(z.p)), new Object[0]);
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        q.d(r.a(r.c(z.al)) + f0a);
        return 1;
    }
}
