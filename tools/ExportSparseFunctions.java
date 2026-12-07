// @category PSP

import ghidra.app.script.GhidraScript;
import java.nio.file.Files;
import java.nio.file.Path;

public class ExportSparseFunctions extends GhidraScript {
    @Override
    public void run() throws Exception {
        int functionsExported = 0;
        try (var writer = Files.newBufferedWriter(Path.of(getScriptArgs()[0]))) {
            writer.write("address,start,body_bytes\n");
            var functions = currentProgram.getFunctionManager().getFunctions(true);
            while (functions.hasNext()) {
                monitor.checkCancelled();
                var function = functions.next();
                var body = function.getBody();
                if (body.getNumAddressRanges() == 1
                    && body.getMinAddress().equals(function.getEntryPoint())) {
                    continue;
                }
                var ranges = body.getAddressRanges(true);
                while (ranges.hasNext()) {
                    var range = ranges.next();
                    writer.write(function.getEntryPoint() + "," + range.getMinAddress()
                                 + "," + range.getLength() + "\n");
                }
                functionsExported++;
            }
        }
        println("Exported the owned ranges of " + functionsExported + " sparse functions");
    }
}
