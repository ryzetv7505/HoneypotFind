package com.genymobile.scrcpy.device;

import android.net.LocalServerSocket;
import android.net.LocalSocket;
import android.net.LocalSocketAddress;
import com.genymobile.scrcpy.control.ControlChannel;
import com.genymobile.scrcpy.util.IO;
import com.genymobile.scrcpy.util.StringUtils;
import java.io.Closeable;
import java.io.FileDescriptor;
import java.io.IOException;
import java.nio.charset.StandardCharsets;

/* JADX INFO: loaded from: classes.dex */
public final class DesktopConnection implements Closeable {
    private static final int DEVICE_NAME_FIELD_LENGTH = 64;
    private static final String SOCKET_NAME_PREFIX = "scrcpy";
    private final FileDescriptor audioFd;
    private final LocalSocket audioSocket;
    private final ControlChannel controlChannel;
    private final LocalSocket controlSocket;
    private final FileDescriptor videoFd;
    private final LocalSocket videoSocket;

    private DesktopConnection(LocalSocket localSocket, LocalSocket localSocket2, LocalSocket localSocket3) throws IOException {
        this.videoSocket = localSocket;
        this.audioSocket = localSocket2;
        this.controlSocket = localSocket3;
        this.videoFd = localSocket != null ? localSocket.getFileDescriptor() : null;
        this.audioFd = localSocket2 != null ? localSocket2.getFileDescriptor() : null;
        this.controlChannel = localSocket3 != null ? new ControlChannel(localSocket3) : null;
    }

    private static LocalSocket connect(String str) throws IOException {
        LocalSocket localSocket = new LocalSocket();
        localSocket.connect(new LocalSocketAddress(str));
        return localSocket;
    }

    private LocalSocket getFirstSocket() {
        LocalSocket localSocket = this.videoSocket;
        if (localSocket != null) {
            return localSocket;
        }
        LocalSocket localSocket2 = this.audioSocket;
        return localSocket2 != null ? localSocket2 : this.controlSocket;
    }

    private static String getSocketName(int i) {
        if (i == -1) {
            return SOCKET_NAME_PREFIX;
        }
        return SOCKET_NAME_PREFIX + String.format("_%08x", Integer.valueOf(i));
    }

    /* JADX WARN: Code duplicated, block: B:62:0x008d  */
    /* JADX WARN: Code duplicated, block: B:64:0x0092  */
    /* JADX WARN: Code duplicated, block: B:66:0x0097  */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v11 */
    /* JADX WARN: Type inference failed for: r0v14 */
    /* JADX WARN: Type inference failed for: r0v16 */
    /* JADX WARN: Type inference failed for: r0v2 */
    /* JADX WARN: Type inference failed for: r0v3, types: [android.net.LocalSocket] */
    /* JADX WARN: Type inference failed for: r0v4 */
    /* JADX WARN: Type inference failed for: r0v8 */
    /* JADX WARN: Type inference failed for: r0v9 */
    /* JADX WARN: Type inference failed for: r4v0, types: [boolean] */
    /* JADX WARN: Type inference failed for: r4v10 */
    /* JADX WARN: Type inference failed for: r4v2 */
    /* JADX WARN: Type inference failed for: r4v21 */
    /* JADX WARN: Type inference failed for: r4v22 */
    /* JADX WARN: Type inference failed for: r4v5 */
    /* JADX WARN: Type inference failed for: r4v6 */
    /* JADX WARN: Type inference failed for: r4v8 */
    /* JADX WARN: Type inference failed for: r4v9, types: [android.net.LocalSocket] */
    /* JADX WARN: Type inference failed for: r5v0, types: [boolean] */
    /* JADX WARN: Type inference failed for: r5v1 */
    /* JADX WARN: Type inference failed for: r5v10 */
    /* JADX WARN: Type inference failed for: r5v11 */
    /* JADX WARN: Type inference failed for: r5v12 */
    /* JADX WARN: Type inference failed for: r5v19 */
    /* JADX WARN: Type inference failed for: r5v2 */
    /* JADX WARN: Type inference failed for: r5v20 */
    /* JADX WARN: Type inference failed for: r5v21 */
    /* JADX WARN: Type inference failed for: r5v3, types: [android.net.LocalSocket] */
    /* JADX WARN: Type inference failed for: r5v4 */
    /* JADX WARN: Type inference failed for: r5v5 */
    /* JADX WARN: Type inference failed for: r5v6 */
    /* JADX WARN: Type inference failed for: r5v7 */
    /* JADX WARN: Type inference failed for: r5v8, types: [android.net.LocalSocket] */
    /* JADX WARN: Type inference failed for: r5v9 */
    public static DesktopConnection open(int i, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) throws Throwable {
        LocalSocket localSocket;
        LocalSocket localSocketAccept;
        LocalSocket localSocketAccept2;
        String socketName = getSocketName(i);
        LocalSocket localSocketConnect = null;
        localSocketConnect = null;
        localSocketConnect = null;
         = 0;
        localSocketConnect = null;
        ?? r0 = 0;
        try {
            try {
                if (z) {
                    LocalServerSocket localServerSocket = new LocalServerSocket(socketName);
                    if (z2 != 0) {
                        try {
                            localSocketAccept = localServerSocket.accept();
                            localSocketAccept = localSocketAccept;
                            if (z5) {
                                try {
                                    localSocketAccept.getOutputStream().write(0);
                                    z5 = false;
                                    localSocketAccept = localSocketAccept;
                                } catch (Throwable th) {
                                    th = th;
                                    z3 = 0;
                                    r0 = localSocketAccept;
                                    localSocket = null;
                                    try {
                                        localServerSocket.close();
                                    } catch (Throwable th2) {
                                        try {
                                            th.addSuppressed(th2);
                                        } catch (IOException e) {
                                            e = e;
                                            if (r0 != 0) {
                                                r0.close();
                                            }
                                            if (z3 != 0) {
                                                z3.close();
                                            }
                                            if (localSocket != null) {
                                                localSocket.close();
                                            }
                                            throw e;
                                        } catch (RuntimeException e2) {
                                            e = e2;
                                            if (r0 != 0) {
                                                r0.close();
                                            }
                                            if (z3 != 0) {
                                                z3.close();
                                            }
                                            if (localSocket != null) {
                                                localSocket.close();
                                            }
                                            throw e;
                                        }
                                    }
                                    throw th;
                                }
                            }
                        } catch (Throwable th3) {
                            th = th3;
                            localSocket = null;
                            z3 = 0;
                            localServerSocket.close();
                            throw th;
                        }
                    } else {
                        localSocketAccept = null;
                    }
                    if (z3 != 0) {
                        localSocketAccept2 = localServerSocket.accept();
                        localSocketAccept2 = localSocketAccept2;
                        if (z5) {
                            try {
                                localSocketAccept2.getOutputStream().write(0);
                                z5 = false;
                                localSocketAccept2 = localSocketAccept2;
                            } catch (Throwable th4) {
                                th = th4;
                                LocalSocket localSocket2 = localSocketConnect;
                                r0 = localSocketAccept;
                                localSocket = localSocket2;
                                z3 = localSocketAccept2;
                                localServerSocket.close();
                                throw th;
                            }
                        }
                    } else {
                        localSocketAccept2 = null;
                    }
                    if (z4) {
                        localSocketConnect = localServerSocket.accept();
                        if (z5) {
                            localSocketConnect.getOutputStream().write(0);
                        }
                    }
                    localServerSocket.close();
                    z2 = localSocketAccept;
                    z3 = localSocketAccept2;
                } else {
                    z2 = z2 != 0 ? connect(socketName) : 0;
                    if (z3 != 0) {
                        try {
                            z3 = connect(socketName);
                        } catch (IOException | RuntimeException e3) {
                            e = e3;
                            z3 = 0;
                            r0 = z2;
                            localSocket = null;
                            if (r0 != 0) {
                                r0.close();
                            }
                            if (z3 != 0) {
                                z3.close();
                            }
                            if (localSocket != null) {
                                localSocket.close();
                            }
                            throw e;
                        }
                    } else {
                        z3 = 0;
                    }
                    if (z4) {
                        localSocketConnect = connect(socketName);
                        z2 = z2;
                        z3 = z3;
                    }
                }
                return new DesktopConnection(z2, z3, localSocketConnect);
            } catch (IOException | RuntimeException e4) {
                e = e4;
                LocalSocket localSocket3 = localSocketConnect;
                r0 = z2;
                localSocket = localSocket3;
            }
        } catch (IOException | RuntimeException e5) {
            e = e5;
            localSocket = null;
            z3 = 0;
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        LocalSocket localSocket = this.videoSocket;
        if (localSocket != null) {
            localSocket.close();
        }
        LocalSocket localSocket2 = this.audioSocket;
        if (localSocket2 != null) {
            localSocket2.close();
        }
        LocalSocket localSocket3 = this.controlSocket;
        if (localSocket3 != null) {
            localSocket3.close();
        }
    }

    public FileDescriptor getAudioFd() {
        return this.audioFd;
    }

    public ControlChannel getControlChannel() {
        return this.controlChannel;
    }

    public FileDescriptor getVideoFd() {
        return this.videoFd;
    }

    public void sendDeviceMeta(String str) throws IOException {
        byte[] bArr = new byte[64];
        byte[] bytes = str.getBytes(StandardCharsets.UTF_8);
        System.arraycopy(bytes, 0, bArr, 0, StringUtils.getUtf8TruncationIndex(bytes, 63));
        IO.writeFully(getFirstSocket().getFileDescriptor(), bArr, 0, 64);
    }

    public void shutdown() throws IOException {
        LocalSocket localSocket = this.videoSocket;
        if (localSocket != null) {
            localSocket.shutdownInput();
            this.videoSocket.shutdownOutput();
        }
        LocalSocket localSocket2 = this.audioSocket;
        if (localSocket2 != null) {
            localSocket2.shutdownInput();
            this.audioSocket.shutdownOutput();
        }
        LocalSocket localSocket3 = this.controlSocket;
        if (localSocket3 != null) {
            localSocket3.shutdownInput();
            this.controlSocket.shutdownOutput();
        }
    }
}
