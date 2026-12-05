package com.genymobile.scrcpy.util;

import java.util.function.Predicate;

/* JADX INFO: loaded from: classes.dex */
public final class BinarySearch {
    private BinarySearch() {
    }

    public static int findHighestTrue(int i, int i2, Predicate<Integer> predicate) {
        if (i <= i2) {
            if (predicate.test(Integer.valueOf(i2))) {
                return i2;
            }
            i2--;
        }
        int i3 = i - 1;
        while (i <= i2) {
            int i4 = (((i2 - i) + 1) / 2) + i;
            if (predicate.test(Integer.valueOf(i4))) {
                i = i4 + 1;
                i3 = i4;
            } else {
                i2 = i4 - 1;
            }
        }
        return i3;
    }
}
