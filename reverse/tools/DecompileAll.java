import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.io.*;

public class DecompileAll extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outPath = args.length > 0 ? args[0] : "decompiled.c";
        DecompInterface di = new DecompInterface();
        di.toggleCCode(true);
        di.toggleSyntaxTree(true);
        di.openProgram(currentProgram);
        PrintWriter pw = new PrintWriter(new FileWriter(outPath));
        FunctionManager fm = currentProgram.getFunctionManager();
        int total = 0, ok = 0;
        for (Function f : fm.getFunctions(true)) {
            total++;
            if (monitor.isCancelled()) break;
            pw.println("/* ==================== " + f.getName() + " @ " + f.getEntryPoint() + " ==================== */");
            DecompileResults res = di.decompileFunction(f, 180, monitor);
            if (res != null && res.decompileCompleted()) {
                pw.println(res.getDecompiledFunction().getC());
                ok++;
            } else {
                pw.println("// decompile failed: " + (res != null ? res.getErrorMessage() : "null"));
            }
            pw.flush();
        }
        pw.close();
        println("Decompiled " + ok + "/" + total + " functions to " + outPath);
    }
}
