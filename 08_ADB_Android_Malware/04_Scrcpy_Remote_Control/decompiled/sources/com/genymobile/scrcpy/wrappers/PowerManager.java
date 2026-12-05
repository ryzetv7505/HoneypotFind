package com.genymobile.scrcpy.wrappers;

import android.os.Build;
import android.os.IInterface;
import android.os.SystemClock;
import com.genymobile.scrcpy.util.Ln;
import java.lang.reflect.Method;

/* JADX INFO: loaded from: classes.dex */
public final class PowerManager {
    private static final int USER_ACTIVITY_EVENT_OTHER = 0;
    private Method isScreenOnMethod;
    private final IInterface manager;
    private Method userActivityMethod;

    private PowerManager(IInterface iInterface) {
        this.manager = iInterface;
    }

    static PowerManager create() {
        return new PowerManager(ServiceManager.getService("power", "android.os.IPowerManager"));
    }

    private Method getIsScreenOnMethod() throws NoSuchMethodException {
        if (this.isScreenOnMethod == null) {
            int i = Build.VERSION.SDK_INT;
            IInterface iInterface = this.manager;
            if (i >= 34) {
                this.isScreenOnMethod = iInterface.getClass().getMethod("isDisplayInteractive", Integer.TYPE);
            } else {
                this.isScreenOnMethod = iInterface.getClass().getMethod("isInteractive", null);
            }
        }
        return this.isScreenOnMethod;
    }

    private Method getUserActivityMethod() throws NoSuchMethodException {
        if (this.userActivityMethod == null) {
            int i = Build.VERSION.SDK_INT;
            IInterface iInterface = this.manager;
            if (i >= 31) {
                Class<?> cls = iInterface.getClass();
                Class<?> cls2 = Integer.TYPE;
                this.userActivityMethod = cls.getMethod("userActivity", cls2, Long.TYPE, cls2, cls2);
            } else {
                Class<?> cls3 = iInterface.getClass();
                Class<?> cls4 = Integer.TYPE;
                this.userActivityMethod = cls3.getMethod("userActivity", Long.TYPE, cls4, cls4);
            }
        }
        return this.userActivityMethod;
    }

    public boolean isScreenOn(int i) {
        try {
            Method isScreenOnMethod = getIsScreenOnMethod();
            int i2 = Build.VERSION.SDK_INT;
            IInterface iInterface = this.manager;
            return i2 >= 34 ? ((Boolean) isScreenOnMethod.invoke(iInterface, Integer.valueOf(i))).booleanValue() : ((Boolean) isScreenOnMethod.invoke(iInterface, null)).booleanValue();
        } catch (ReflectiveOperationException e) {
            Ln.e("Could not invoke method", e);
            return false;
        }
    }

    public void userActivity(int i) {
        try {
            Method userActivityMethod = getUserActivityMethod();
            long jUptimeMillis = SystemClock.uptimeMillis();
            int i2 = Build.VERSION.SDK_INT;
            IInterface iInterface = this.manager;
            if (i2 >= 31) {
                userActivityMethod.invoke(iInterface, Integer.valueOf(i), Long.valueOf(jUptimeMillis), 0, 0);
            } else {
                userActivityMethod.invoke(iInterface, Long.valueOf(jUptimeMillis), 0, 0);
            }
        } catch (ReflectiveOperationException e) {
            Ln.e("Could not invoke method", e);
        }
    }
}
