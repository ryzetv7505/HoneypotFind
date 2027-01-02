import java.io.*; import java.nio.file.*; import java.util.*;
import ghidra.app.decompiler.*; import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address; import ghidra.program.model.listing.Function;
public class DecompileAddrs extends GhidraScript {
  public void run() throws Exception {
    String[] a=getScriptArgs(); List<String> lines=Files.readAllLines(Paths.get(a[1]));
    DecompInterface ifc=new DecompInterface(); ifc.openProgram(currentProgram); int n=0;
    try (PrintWriter pw=new PrintWriter(new FileWriter(a[0]))) {
      pw.println("/*\n * Decompilato con Ghidra "+getGhidraVersion()+"\n * Programma: "+currentProgram.getName()+"\n * Architettura: "+currentProgram.getLanguageID()+"\n * Nomi ricostruiti dalla pclntab Go (lo script gopcln.py)\n */\n");
      for (String l: lines) { String[] p=l.split("\t"); if (p.length<2) continue;
        Address ad=toAddr(Long.parseLong(p[0],16)); Function f=getFunctionAt(ad);
        if (f==null) { disassemble(ad); f=createFunction(ad,p[1]); }
        if (f==null) continue;
        DecompileResults r=ifc.decompileFunction(f,60,monitor);
        if (r!=null && r.decompileCompleted()) { pw.println("// ---- "+p[1]+" @ "+ad+" ----"); pw.println(r.getDecompiledFunction().getC()); n++; } }
    } finally { ifc.dispose(); }
    println("Esportate "+n+" funzioni");
  }
}
