package th9;

import java.net.Inet4Address;
import java.net.InetAddress;
import java.net.InetSocketAddress;
import java.net.Socket;
import java.security.SecureRandom;
import java.util.HashMap;
import java.util.Map;
import javax.net.SocketFactory;
import javax.net.ssl.SSLContext;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.SSLSocketFactory;
import javax.net.ssl.TrustManager;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class v {
    public static Map a = new HashMap();

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    public u f21a = new u();

    private static boolean a(u uVar) {
        q.a(r.a(r.c(y.aa)));
        String strA = r.a(r.c(y.ab));
        while (true) {
            try {
                int i = uVar.f17a.read();
                if (i == -1) {
                    return false;
                }
                strA = strA + ((char) i);
                if (strA.endsWith(r.a(r.c(y.ac)))) {
                    if (strA.startsWith(r.a(r.c(y.ac)))) {
                        return true;
                    }
                    String str = strA.split(r.a(r.c(y.ac)))[0];
                    if (str.matches(r.a(r.c(y.ad)))) {
                        String[] strArrSplit = str.split(r.a(r.c(y.ag)));
                        uVar.a(r.a(r.c(y.ah)) + strArrSplit[0].toLowerCase(), strArrSplit[1]);
                    } else if (str.matches(r.a(r.c(y.ae)))) {
                        uVar.a(r.a(r.c(y.Y)), str);
                        o.a((Object) (r.a(r.c(y.af)) + str));
                    }
                    strA = r.a(r.c(y.ab));
                }
            } catch (Exception e) {
                q.b(e);
                return false;
            }
        }
    }

    private static boolean b(u uVar) {
        InetAddress inetAddress;
        q.a(r.a(r.c(y.ak)) + uVar.a(r.a(r.c(y.al))));
        try {
            String strA = uVar.a(r.a(r.c(y.am)));
            int iIntValue = ((Integer) l.a(l.a(r.a(r.c(y.an))), r.a(r.c(y.ao)), new Object[]{uVar.a(r.a(r.c(y.ap)))})).intValue();
            Socket socket = new Socket();
            if (uVar.a(r.a(r.c(y.ar))).endsWith(r.a(r.c(y.aq)))) {
                if (!strA.matches(r.a(r.c(y.as)))) {
                    InetAddress[] inetAddressArr = (InetAddress[]) l.a(l.a(r.a(r.c(y.at))), r.a(r.c(y.au)), new Object[]{strA});
                    int length = inetAddressArr.length;
                    int i = 0;
                    while (true) {
                        if (i >= length) {
                            inetAddress = null;
                            break;
                        }
                        inetAddress = inetAddressArr[i];
                        if (inetAddress instanceof Inet4Address) {
                            break;
                        }
                        i++;
                    }
                } else {
                    inetAddress = null;
                    break;
                }
                Socket socket2 = new Socket();
                if (inetAddress != null) {
                    socket2.connect(new InetSocketAddress(inetAddress, iIntValue), 10000);
                    SSLContext sSLContext = (SSLContext) l.a(l.a(r.a(r.c(y.ax))), r.a(r.c(y.ay)), new Object[]{r.a(r.c(y.az))});
                    l.a(sSLContext, r.a(r.c(y.aA)), new Object[]{null, new TrustManager[]{new w()}, new SecureRandom()});
                    socket = (SSLSocket) ((Socket) l.a((SSLSocketFactory) l.a(sSLContext, r.a(r.c(y.aB)), new Object[0]), r.a(r.c(y.aC)), new Object[]{socket2, strA, Integer.valueOf(iIntValue), Boolean.TRUE}));
                } else {
                    socket = ((SocketFactory) l.a(l.a(r.a(r.c(y.av))), r.a(r.c(y.aw)), new Object[0])).createSocket();
                    socket.connect(new InetSocketAddress(strA, iIntValue), 10000);
                }
            } else {
                socket.connect(new InetSocketAddress(strA, iIntValue), 10000);
            }
            socket.setSoTimeout(uVar.a);
            uVar.f19a = socket;
            uVar.f17a = socket.getInputStream();
            uVar.f18a = socket.getOutputStream();
            return true;
        } catch (Exception e) {
            q.b(e);
            return false;
        }
    }

    public final boolean a(String str) {
        String str2;
        String str3;
        String strA;
        this.f21a.a(r.a(r.c(y.R)), str);
        this.f21a.a(r.a(r.c(y.S)), r.a(r.c(y.T)));
        this.f21a.a(r.a(r.c(y.U)), r.a(r.c(y.V)));
        this.f21a.a(r.a(r.c(y.W)), r.a(r.c(y.X)));
        u uVar = this.f21a;
        q.a(r.a(r.c(y.ai)));
        String strA2 = uVar.a(r.a(r.c(y.R)));
        if (!uVar.f20a.containsKey(r.a(r.c(y.aF)))) {
            uVar.a(r.a(r.c(y.aF)), r.a(r.c(y.aG)));
        }
        if (strA2.matches(r.a(r.c(y.aH)))) {
            String str4 = strA2.split(r.a(r.c(y.aJ)))[0];
            String strA3 = str4.endsWith(r.a(r.c(y.aq))) ? r.a(r.c(y.aL)) : r.a(r.c(y.aK));
            if (strA2.split(r.a(r.c(y.aM))).length < 4 && !strA2.endsWith(r.a(r.c(y.aM)))) {
                strA2 = strA2 + r.a(r.c(y.aM));
            }
            String str5 = strA2.split(r.a(r.c(y.aM)))[2];
            if (str5.contains(r.a(r.c(y.aN)))) {
                str3 = str5.split(r.a(r.c(y.aN)))[0];
                str2 = str5.split(r.a(r.c(y.aN)))[1];
            } else {
                str2 = strA3;
                str3 = str5;
            }
            String str6 = strA2.split(r.a(r.c(y.aJ)) + str5)[1];
            uVar.a(r.a(r.c(y.ar)), str4);
            uVar.a(r.a(r.c(y.al)), str5);
            uVar.a(r.a(r.c(y.am)), str3);
            uVar.a(r.a(r.c(y.ap)), str2);
            uVar.a(r.a(r.c(y.aE)), str6);
            if (b(uVar)) {
                if (x.a(uVar.f18a, (((r.a(r.c(y.ab)) + String.format(r.a(r.c(y.aD)), uVar.a(r.a(r.c(y.S))), uVar.a(r.a(r.c(y.aE))))) + uVar.a()) + r.a(r.c(y.ac))).getBytes())) {
                    return a(this.f21a) && (strA = this.f21a.a(r.a(r.c(y.Y)))) != null && strA.matches(r.a(r.c(y.Z)));
                }
                q.b(r.a(r.c(y.aj)));
            }
        } else {
            q.b(r.a(r.c(y.aI)) + strA2);
        }
        return false;
    }
}
