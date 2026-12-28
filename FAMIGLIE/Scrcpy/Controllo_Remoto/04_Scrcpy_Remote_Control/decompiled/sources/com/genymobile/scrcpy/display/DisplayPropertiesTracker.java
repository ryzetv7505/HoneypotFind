package com.genymobile.scrcpy.display;

import android.os.SystemClock;
import java.util.ArrayList;
import java.util.List;

/* JADX INFO: loaded from: classes.dex */
public class DisplayPropertiesTracker {
    private static final long PENDING_CACHE_DURATION = 3000;
    private final List<PendingChange> pending = new ArrayList();

    private static class PendingChange {
        private final DisplayProperties props;
        private final long timestamp;

        PendingChange(DisplayProperties displayProperties, long j) {
            this.props = displayProperties;
            this.timestamp = j;
        }
    }

    private void cleanExpired() {
        int firstNonExpiredIndex;
        if (this.pending.isEmpty() || (firstNonExpiredIndex = getFirstNonExpiredIndex()) == 0) {
            return;
        }
        List<PendingChange> list = this.pending;
        if (firstNonExpiredIndex == -1) {
            list.clear();
        } else {
            list.subList(0, firstNonExpiredIndex).clear();
        }
    }

    private int getFirstNonExpiredIndex() {
        long jUptimeMillis = SystemClock.uptimeMillis();
        for (int i = 0; i < this.pending.size(); i++) {
            if (this.pending.get(i).timestamp + PENDING_CACHE_DURATION >= jUptimeMillis) {
                return i;
            }
        }
        return -1;
    }

    private int getMatchingPendingIndex(DisplayProperties displayProperties) {
        for (int i = 0; i < this.pending.size(); i++) {
            if (this.pending.get(i).props.equals(displayProperties)) {
                return i;
            }
        }
        return -1;
    }

    public synchronized boolean onChanged(DisplayProperties displayProperties) {
        cleanExpired();
        int matchingPendingIndex = getMatchingPendingIndex(displayProperties);
        if (matchingPendingIndex == -1) {
            return false;
        }
        this.pending.subList(0, matchingPendingIndex + 1).clear();
        return true;
    }

    public synchronized void pushClientRequest(DisplayProperties displayProperties) {
        this.pending.add(new PendingChange(displayProperties, SystemClock.uptimeMillis()));
    }
}
