// @category PSP

import ghidra.app.script.GhidraScript;
import java.nio.file.Files;
import java.nio.file.Path;

public class ExportContiguousFunctions extends GhidraScript {
    @Override
    public void run() throws Exception {
        int rows = 0;
        try (var writer = Files.newBufferedWriter(Path.of(getScriptArgs()[0]))) {
            writer.write("address,body_bytes\n");
            var functions = currentProgram.getFunctionManager().getFunctions(true);
            while (functions.hasNext()) {
                monitor.checkCancelled();
                var function = functions.next();
                var body = function.getBody();
                if (body.getNumAddressRanges() != 1
                    || !body.getMinAddress().equals(function.getEntryPoint())) {
                    continue;
                }
                writer.write(function.getEntryPoint() + "," + body.getNumAddresses() + "\n");
                rows++;
            }
        }
        println("Exported " + rows + " contiguous function bodies from " + currentProgram.getName());
    }
}
