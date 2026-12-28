package com.genymobile.scrcpy.control;

import com.genymobile.scrcpy.model.Point;

/* JADX INFO: loaded from: classes.dex */
public class Pointer {
    private final long id;
    private final int localId;
    private Point point;
    private float pressure;
    private boolean up;

    public Pointer(long j, int i) {
        this.id = j;
        this.localId = i;
    }

    public long getId() {
        return this.id;
    }

    public int getLocalId() {
        return this.localId;
    }

    public Point getPoint() {
        return this.point;
    }

    public float getPressure() {
        return this.pressure;
    }

    public boolean isUp() {
        return this.up;
    }

    public void setPoint(Point point) {
        this.point = point;
    }

    public void setPressure(float f) {
        this.pressure = f;
    }

    public void setUp(boolean z) {
        this.up = z;
    }
}
