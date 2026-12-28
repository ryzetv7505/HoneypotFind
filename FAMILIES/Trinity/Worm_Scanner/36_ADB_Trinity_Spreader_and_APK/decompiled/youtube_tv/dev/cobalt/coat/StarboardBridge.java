package dev.cobalt.coat;

import android.app.Activity;
import android.content.Context;
import android.content.pm.PackageManager;
import android.hardware.input.InputManager;
import android.media.AudioManager;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import android.os.Build;
import android.os.Looper;
import android.util.DisplayMetrics;
import android.util.Pair;
import android.util.Size;
import android.util.SizeF;
import android.view.Display;
import android.view.accessibility.AccessibilityManager;
import android.view.accessibility.CaptioningManager;
import defpackage.bir;
import defpackage.elu;
import defpackage.eqy;
import defpackage.fbw;
import defpackage.iqg;
import defpackage.irc;
import defpackage.irj;
import defpackage.irm;
import defpackage.iro;
import defpackage.irp;
import defpackage.isn;
import defpackage.iso;
import defpackage.jep;
import defpackage.jwn;
import dev.cobalt.media.AudioOutputManager;
import dev.cobalt.util.DisplayUtil;
import j$.util.DesugarTimeZone;
import java.lang.reflect.Method;
import java.net.InterfaceAddress;
import java.net.NetworkInterface;
import java.net.SocketException;
import java.util.Calendar;
import java.util.Enumeration;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.TimeZone;
import org.chromium.net.PrivateKeyType;

/* JADX INFO: compiled from: PG */
/* JADX INFO: loaded from: classes.dex */
public class StarboardBridge {
    private static final TimeZone a;
    private final CobaltTextToSpeechHelper b;
    private final AudioOutputManager c;
    public final CobaltSystemConfigChangeReceiver d;
    public final CobaltMediaSession e;
    public final AudioPermissionRequester f;
    public volatile boolean g;
    public volatile boolean h;
    public final HashMap i;
    public eqy j;
    public final iqg k;
    private final NetworkStatus l;
    private final ResourceOverlay m;
    private final irc n;
    private final Context o;
    private final String[] p;
    private String q;
    private final Runnable r;
    private final HashMap s;
    private final HashMap t;
    private final boolean u;

    static {
        System.loadLibrary("cobalt");
        a = DesugarTimeZone.getTimeZone("America/Los_Angeles");
    }

    public StarboardBridge(Context context, iqg iqgVar, bir birVar, String[] strArr, String str) {
        jwn jwnVar = new jwn(this, 1, null);
        this.r = jwnVar;
        this.g = false;
        this.h = false;
        this.s = new HashMap();
        this.i = new HashMap();
        this.t = new HashMap();
        nativeInitialize();
        this.o = context;
        this.k = iqgVar;
        this.p = strArr;
        this.q = str;
        this.d = new CobaltSystemConfigChangeReceiver(context, jwnVar);
        this.b = new CobaltTextToSpeechHelper(context);
        AudioOutputManager audioOutputManager = new AudioOutputManager(context);
        this.c = audioOutputManager;
        this.e = new CobaltMediaSession(context, iqgVar, audioOutputManager, birVar);
        this.f = new AudioPermissionRequester(iqgVar);
        this.l = new NetworkStatus(context);
        this.m = new ResourceOverlay(context);
        this.n = new irc(context);
        new VolumeStateReceiver(context);
        this.u = context.getPackageManager().hasSystemFeature("com.google.android.feature.AMATI_EXPERIENCE");
    }

    private static String a(String str) {
        try {
            Class<?> cls = Class.forName("android.os.SystemProperties");
            return (String) cls.getMethod("get", String.class).invoke(cls, str);
        } catch (Exception e) {
            isn.a("starboard", "Failed to read system property ".concat(str), e);
            return null;
        }
    }

    private native long nativeCurrentMonotonicTime();

    private native void nativeHandleDeepLink(String str);

    private native boolean nativeInitialize();

    public static native boolean nativeIsReleaseBuild();

    private native void nativeStopApp(int i);

    protected void afterStopped() {
        this.g = true;
        CobaltTextToSpeechHelper cobaltTextToSpeechHelper = this.b;
        cobaltTextToSpeechHelper.c.post(new irp(cobaltTextToSpeechHelper));
        cobaltTextToSpeechHelper.b.quitSafely();
        AccessibilityManager accessibilityManager = (AccessibilityManager) cobaltTextToSpeechHelper.a.getSystemService("accessibility");
        accessibilityManager.removeAccessibilityStateChangeListener(cobaltTextToSpeechHelper);
        accessibilityManager.removeTouchExplorationStateChangeListener(cobaltTextToSpeechHelper);
        Iterator it = this.i.values().iterator();
        while (it.hasNext()) {
            ((CobaltService) it.next()).a();
        }
        Object obj = this.k.a;
        if (obj != null) {
            int i = isn.a;
            ((Activity) obj).finishAndRemoveTask();
        } else {
            int i2 = isn.a;
            System.exit(0);
        }
    }

    public HashMap b() {
        return this.t;
    }

    protected void beforeStartOrResume() {
        int i = isn.a;
        CobaltMediaSession cobaltMediaSession = this.e;
        cobaltMediaSession.c.post(new fbw(cobaltMediaSession, 18, null));
        NetworkStatus networkStatus = this.l;
        ConnectivityManager connectivityManager = networkStatus.b;
        if (connectivityManager != null && !networkStatus.c) {
            connectivityManager.registerDefaultNetworkCallback(networkStatus.a);
            networkStatus.c = true;
        }
        Iterator it = this.i.values().iterator();
        while (it.hasNext()) {
            ((CobaltService) it.next()).b();
        }
        this.n.a();
    }

    protected void beforeSuspend() {
        try {
            int i = isn.a;
            CobaltMediaSession cobaltMediaSession = this.e;
            if (Looper.getMainLooper() == Looper.myLooper()) {
                cobaltMediaSession.f();
            } else {
                cobaltMediaSession.c.post(new fbw(cobaltMediaSession, 19, null));
            }
            NetworkStatus networkStatus = this.l;
            ConnectivityManager connectivityManager = networkStatus.b;
            if (connectivityManager != null && networkStatus.c) {
                connectivityManager.unregisterNetworkCallback(networkStatus.a);
                networkStatus.c = false;
            }
            Iterator it = this.i.values().iterator();
            while (it.hasNext()) {
                ((CobaltService) it.next()).c();
            }
        } catch (Throwable th) {
            th.getMessage();
            int i2 = isn.a;
        }
    }

    public final void c(String str) {
        if (this.h) {
            nativeHandleDeepLink(str);
        } else {
            this.q = str;
        }
    }

    void closeCobaltService(String str) {
        this.i.remove(str);
    }

    public final void d(iro iroVar) {
        this.s.put(iroVar.b(), iroVar);
    }

    public void deactivateMediaSession() {
        this.e.d();
    }

    protected String getAdvertisingId() {
        String str;
        irc ircVar = this.n;
        synchronized (ircVar.c) {
            str = ircVar.b != null ? ircVar.b.a : "";
        }
        ircVar.a();
        int i = isn.a;
        return str;
    }

    protected long getAppStartTimestamp() {
        Object obj = this.k.a;
        if (!(obj instanceof CobaltActivity)) {
            return 0L;
        }
        return nativeCurrentMonotonicTime() - ((System.nanoTime() - ((CobaltActivity) obj).O) / 1000);
    }

    public Context getApplicationContext() {
        return this.o;
    }

    protected String[] getArgs() {
        return this.p;
    }

    public AudioOutputManager getAudioOutputManager() {
        return this.c;
    }

    AudioPermissionRequester getAudioPermissionRequester() {
        return this.f;
    }

    protected String getBuildFingerprint() {
        return Build.FINGERPRINT;
    }

    protected String getCacheAbsolutePath() {
        return this.o.getCacheDir().getAbsolutePath();
    }

    CaptionSettings getCaptionSettings() {
        return new CaptionSettings((CaptioningManager) this.o.getSystemService("captioning"));
    }

    Size getDeviceResolution() {
        String strA = Build.VERSION.SDK_INT < 28 ? a("sys.display-size") : a("vendor.display-size");
        if (strA == null) {
            return getDisplaySize();
        }
        String[] strArrSplit = strA.split("x");
        if (strArrSplit.length != 2) {
            return getDisplaySize();
        }
        try {
            return new Size(Integer.parseInt(strArrSplit[0]), Integer.parseInt(strArrSplit[1]));
        } catch (NumberFormatException unused) {
            return getDisplaySize();
        }
    }

    SizeF getDisplayDpi() {
        DisplayMetrics displayMetrics = DisplayUtil.b;
        return new SizeF(displayMetrics.xdpi, displayMetrics.ydpi);
    }

    public Size getDisplaySize() {
        String str;
        Display display = DisplayUtil.a;
        Method method = iso.a;
        Size size = null;
        if (method != null) {
            try {
                str = (String) method.invoke(null, "sys.display-size");
            } catch (Exception e) {
                isn.a("starboard", "Exception getting system property: ", e);
                str = null;
            }
        } else {
            str = null;
        }
        if (str != null) {
            String[] strArrSplit = str.split("x");
            if (strArrSplit.length == 2) {
                try {
                    size = new Size(Integer.parseInt(strArrSplit[0]), Integer.parseInt(strArrSplit[1]));
                } catch (NumberFormatException unused) {
                }
            }
        }
        return size == null ? DisplayUtil.a() : size;
    }

    protected String getFilesAbsolutePath() {
        return this.o.getFilesDir().getAbsolutePath();
    }

    protected long getIncorrectAppStartTimestamp() {
        Object obj = this.k.a;
        if (!(obj instanceof CobaltActivity)) {
            return 0L;
        }
        return nativeCurrentMonotonicTime() - ((((CobaltActivity) obj).O - System.nanoTime()) / 1000);
    }

    protected boolean getIsAmatiDevice() {
        return this.u;
    }

    protected boolean getLimitAdTracking() {
        boolean z;
        irc ircVar = this.n;
        synchronized (ircVar.c) {
            z = ircVar.b != null ? ircVar.b.b : false;
        }
        ircVar.a();
        Boolean.toString(z);
        int i = isn.a;
        return z;
    }

    Pair<byte[], byte[]> getLocalInterfaceAddressAndNetmask(boolean z) {
        try {
            Enumeration<NetworkInterface> networkInterfaces = NetworkInterface.getNetworkInterfaces();
            while (networkInterfaces.hasMoreElements()) {
                NetworkInterface networkInterfaceNextElement = networkInterfaces.nextElement();
                if (!networkInterfaceNextElement.isLoopback() && networkInterfaceNextElement.isUp() && !networkInterfaceNextElement.isPointToPoint()) {
                    for (InterfaceAddress interfaceAddress : networkInterfaceNextElement.getInterfaceAddresses()) {
                        byte[] address = interfaceAddress.getAddress().getAddress();
                        int length = address.length;
                        if ((length > 4) == z) {
                            int networkPrefixLength = interfaceAddress.getNetworkPrefixLength();
                            byte[] bArr = new byte[length];
                            for (int i = 0; i < length; i++) {
                                if (networkPrefixLength == 0) {
                                    bArr[i] = 0;
                                } else if (networkPrefixLength >= 8) {
                                    bArr[i] = -1;
                                    networkPrefixLength -= 8;
                                } else {
                                    bArr[i] = (byte) (PrivateKeyType.INVALID << (8 - networkPrefixLength));
                                    networkPrefixLength = 0;
                                }
                            }
                            return new Pair<>(address, bArr);
                        }
                    }
                }
            }
            return null;
        } catch (SocketException e) {
            isn.b("starboard", "sbSocketGetLocalInterfaceAddress exception", e);
            return null;
        }
    }

    protected long getPlayServicesVersion() {
        try {
            if (Build.VERSION.SDK_INT < 28) {
                return this.o.getPackageManager().getPackageInfo("com.google.android.gms", 0).versionCode;
            }
            return Build.VERSION.SDK_INT < 33 ? this.o.getPackageManager().getPackageInfo("com.google.android.gms", 0).getLongVersionCode() : this.o.getPackageManager().getPackageInfo("com.google.android.gms", PackageManager.PackageInfoFlags.of(0L)).getLongVersionCode();
        } catch (Exception e) {
            isn.b("starboard", "Unable to query Google Play Services package version", e);
            return 0L;
        }
    }

    public ResourceOverlay getResourceOverlay() {
        return this.m;
    }

    protected String getStartDeepLink() {
        return this.q;
    }

    public int[] getSupportedHdrTypes() {
        Display.HdrCapabilities hdrCapabilities;
        Display displayB = DisplayUtil.b();
        if (displayB == null || (hdrCapabilities = displayB.getHdrCapabilities()) == null) {
            return null;
        }
        return hdrCapabilities.getSupportedHdrTypes();
    }

    CobaltTextToSpeechHelper getTextToSpeechHelper() {
        return this.b;
    }

    String getTimeZoneId() {
        Calendar calendar = Calendar.getInstance(Locale.getDefault());
        TimeZone timeZone = a;
        if (calendar != null) {
            timeZone = calendar.getTimeZone();
        }
        return timeZone.getID();
    }

    protected String getUserAgentAuxField() {
        StringBuilder sb = new StringBuilder();
        String str = this.o.getApplicationInfo().packageName;
        sb.append(str);
        sb.append('/');
        try {
            if (Build.VERSION.SDK_INT < 33) {
                sb.append(this.o.getPackageManager().getPackageInfo(str, 0).versionName);
            } else {
                sb.append(this.o.getPackageManager().getPackageInfo(str, PackageManager.PackageInfoFlags.of(0L)).versionName);
            }
        } catch (PackageManager.NameNotFoundException e) {
            isn.a("starboard", "Can't find our own package", e);
        }
        return sb.toString();
    }

    boolean hasCobaltService(String str) {
        return this.s.get(str) != null;
    }

    boolean isAccessibilityHighContrastTextEnabled() {
        try {
            return AccessibilityManager.class.getDeclaredMethod("isHighTextContrastEnabled", null).invoke((AccessibilityManager) this.o.getSystemService("accessibility"), null) == Boolean.TRUE;
        } catch (ReflectiveOperationException unused) {
        }
    }

    boolean isCurrentNetworkWireless() {
        NetworkCapabilities networkCapabilities;
        ConnectivityManager connectivityManager = (ConnectivityManager) this.o.getSystemService("connectivity");
        Network activeNetwork = connectivityManager.getActiveNetwork();
        return (activeNetwork == null || (networkCapabilities = connectivityManager.getNetworkCapabilities(activeNetwork)) == null || networkCapabilities.hasTransport(3)) ? false : true;
    }

    public boolean isMicrophoneDisconnected() {
        if (((AudioManager) this.o.getSystemService("audio")).getDevices(1).length > 0) {
            return false;
        }
        InputManager inputManager = (InputManager) this.o.getSystemService("input");
        for (int i : inputManager.getInputDeviceIds()) {
            if (inputManager.getInputDevice(i).hasMicrophone()) {
                return false;
            }
        }
        return true;
    }

    public boolean isMicrophoneMute() {
        return ((AudioManager) this.o.getSystemService("audio")).isMicrophoneMute();
    }

    boolean isNetworkConnected() {
        ConnectivityManager connectivityManager = this.l.b;
        if (connectivityManager != null) {
            NetworkCapabilities networkCapabilities = connectivityManager.getNetworkCapabilities(connectivityManager.getActiveNetwork());
            if (networkCapabilities == null) {
                return false;
            }
            if (!networkCapabilities.hasTransport(1) && !networkCapabilities.hasTransport(0) && !networkCapabilities.hasTransport(3) && !networkCapabilities.hasTransport(2) && !networkCapabilities.hasTransport(4) && !networkCapabilities.hasTransport(5) && !networkCapabilities.hasTransport(6)) {
                return false;
            }
        }
        return true;
    }

    public native boolean nativeOnSearchRequested();

    CobaltService openCobaltService(long j, String str) {
        if (this.i.get(str) != null) {
            isn.a("starboard", String.format("Cannot open already open service %s", str), new Object[0]);
            return null;
        }
        iro iroVar = (iro) this.s.get(str);
        if (iroVar == null) {
            isn.a("starboard", String.format("Cannot open unregistered service %s", str), new Object[0]);
            return null;
        }
        CobaltService cobaltServiceA = iroVar.a(j);
        if (cobaltServiceA != null) {
            cobaltServiceA.j(this);
            this.i.put(str, cobaltServiceA);
        }
        return cobaltServiceA;
    }

    void raisePlatformError(int i, long j) {
        PlatformError platformError = new PlatformError(this.k, i, j);
        platformError.c.post(new fbw(platformError, 20, null));
    }

    void reportFullyDrawn() {
        Object obj = this.k.a;
        if (obj != null) {
            ((Activity) obj).reportFullyDrawn();
        }
    }

    public void requestStop(int i) {
        if (this.h) {
            int i2 = isn.a;
            nativeStopApp(i);
        }
    }

    public void requestSuspend() {
        Object obj = this.k.a;
        if (obj != null) {
            int i = isn.a;
            ((Activity) obj).finish();
        }
    }

    public void resetVideoSurface() {
        Object obj = this.k.a;
        if (obj instanceof CobaltActivity) {
            ((CobaltActivity) obj).runOnUiThread(new fbw(obj, 17, null));
        }
    }

    public void setCrashContext(String str, String str2) {
        int i = isn.a;
        this.t.put(str, str2);
        eqy eqyVar = this.j;
        if (eqyVar == null || !eqyVar.c.F()) {
            return;
        }
        ((jep) ((bir) eqyVar.b.b()).a).c(elu.KIMONO_CONTEXT);
    }

    protected void setPreferMinimalPostProcessing(boolean z) {
        Object obj = this.k.a;
        if (!(obj instanceof CobaltActivity) || Build.VERSION.SDK_INT < 30) {
            return;
        }
        ((CobaltActivity) obj).runOnUiThread(new irj(obj, z, 0));
    }

    public void setVideoSurfaceBounds(int i, int i2, int i3, int i4) {
        Object obj = this.k.a;
        if (obj instanceof CobaltActivity) {
            ((CobaltActivity) obj).E(i, i2, i3, i4);
        }
    }

    protected void starboardApplicationStarted() {
        this.h = true;
    }

    protected void starboardApplicationStopping() {
        this.h = false;
        this.g = true;
    }

    String systemGetLocaleId() {
        return Locale.getDefault().toLanguageTag();
    }

    void updateMediaSession(int i, long j, long j2, float f, String str, String str2, String str3, MediaImage[] mediaImageArr, long j3) {
        CobaltMediaSession cobaltMediaSession = this.e;
        cobaltMediaSession.c.post(new irm(cobaltMediaSession, i, j, j2, f, str, str2, str3, mediaImageArr, j3));
    }
}
