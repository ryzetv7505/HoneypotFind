package com.genymobile.scrcpy.device;

import android.media.MediaCodec;
import com.genymobile.scrcpy.audio.AudioCodec;
import com.genymobile.scrcpy.model.Codec;
import com.genymobile.scrcpy.util.IO;
import java.io.FileDescriptor;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.Arrays;
import kotlin.jvm.internal.IntCompanionObject;

/* JADX INFO: loaded from: classes.dex */
public final class Streamer {
    private static final long PACKET_FLAG_CONFIG = 4611686018427387904L;
    private static final long PACKET_FLAG_KEY_FRAME = 2305843009213693952L;
    private static final long PACKET_FLAG_SESSION = Long.MIN_VALUE;
    private final Codec codec;
    private final FileDescriptor fd;
    private final ByteBuffer headerBuffer = ByteBuffer.allocate(12);
    private final boolean sendFrameMeta;
    private final boolean sendStreamMeta;

    public Streamer(FileDescriptor fileDescriptor, Codec codec, boolean z, boolean z2) {
        this.fd = fileDescriptor;
        this.codec = codec;
        this.sendStreamMeta = z;
        this.sendFrameMeta = z2;
    }

    private static void fixFlacConfigPacket(ByteBuffer byteBuffer) throws IOException {
        if (byteBuffer.remaining() < 8) {
            throw new IOException("Not enough data in FLAC config packet");
        }
        byte[] bArr = new byte[4];
        byteBuffer.get(bArr);
        if (!Arrays.equals(bArr, new byte[]{102, 76, 97, 67})) {
            throw new IOException("FLAC header not found");
        }
        byteBuffer.order(ByteOrder.BIG_ENDIAN);
        int i = byteBuffer.getInt();
        if (byteBuffer.remaining() >= i) {
            byteBuffer.limit(byteBuffer.position() + i);
            return;
        }
        throw new IOException("Not enough data in FLAC header (invalid size: " + i + ")");
    }

    private static void fixOpusConfigPacket(ByteBuffer byteBuffer) throws IOException {
        if (byteBuffer.remaining() < 16) {
            throw new IOException("Not enough data in OPUS config packet");
        }
        byte[] bArr = new byte[8];
        byteBuffer.get(bArr);
        if (!Arrays.equals(bArr, new byte[]{65, 79, 80, 85, 83, 72, 68, 82})) {
            throw new IOException("OPUS header not found");
        }
        long j = byteBuffer.getLong();
        if (j < 0 || j >= 2147483647L) {
            throw new IOException("Invalid block size in OPUS header: " + j);
        }
        int i = (int) j;
        if (byteBuffer.remaining() >= i) {
            byteBuffer.limit(byteBuffer.position() + i);
            return;
        }
        throw new IOException("Not enough data in OPUS header (invalid size: " + i + ")");
    }

    private void writeFrameMeta(FileDescriptor fileDescriptor, int i, long j, boolean z, boolean z2) throws IOException {
        this.headerBuffer.clear();
        if (z) {
            j = PACKET_FLAG_CONFIG;
        } else if (z2) {
            j |= PACKET_FLAG_KEY_FRAME;
        }
        this.headerBuffer.putLong(j);
        this.headerBuffer.putInt(i);
        this.headerBuffer.flip();
        IO.writeFully(fileDescriptor, this.headerBuffer);
    }

    public Codec getCodec() {
        return this.codec;
    }

    public void writeAudioHeader() throws IOException {
        if (this.sendStreamMeta) {
            ByteBuffer byteBufferAllocate = ByteBuffer.allocate(4);
            byteBufferAllocate.putInt(this.codec.getId());
            byteBufferAllocate.flip();
            IO.writeFully(this.fd, byteBufferAllocate);
        }
    }

    public void writeDisableStream(boolean z) throws IOException {
        byte[] bArr = new byte[4];
        if (z) {
            bArr[3] = 1;
        }
        IO.writeFully(this.fd, bArr, 0, 4);
    }

    public void writePacket(ByteBuffer byteBuffer, long j, boolean z, boolean z2) throws IOException {
        if (z) {
            if (this.codec == AudioCodec.OPUS) {
                fixOpusConfigPacket(byteBuffer);
            } else if (this.codec == AudioCodec.FLAC) {
                fixFlacConfigPacket(byteBuffer);
            }
        }
        if (this.sendFrameMeta) {
            writeFrameMeta(this.fd, byteBuffer.remaining(), j, z, z2);
        }
        IO.writeFully(this.fd, byteBuffer);
    }

    public void writePacket(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException {
        writePacket(byteBuffer, bufferInfo.presentationTimeUs, (bufferInfo.flags & 2) != 0, (bufferInfo.flags & 1) != 0);
    }

    public void writeSessionMeta(int i, int i2, boolean z) throws IOException {
        if (this.sendStreamMeta) {
            this.headerBuffer.clear();
            this.headerBuffer.putInt(z ? -2147483647 : IntCompanionObject.MIN_VALUE);
            this.headerBuffer.putInt(i);
            this.headerBuffer.putInt(i2);
            this.headerBuffer.flip();
            IO.writeFully(this.fd, this.headerBuffer);
        }
    }

    public void writeVideoHeader() throws IOException {
        if (this.sendStreamMeta) {
            ByteBuffer byteBufferAllocate = ByteBuffer.allocate(4);
            byteBufferAllocate.putInt(this.codec.getId());
            byteBufferAllocate.flip();
            IO.writeFully(this.fd, byteBufferAllocate);
        }
    }
}
