import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;

/** Import build/symbols.tsv labels without forcing an ARM/Thumb mode. */
public class ImportFatesStackTrace extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        File input;
        if (args.length > 0) {
            input = new File(args[0]);
        } else {
            input = askFile("Select symbols.tsv", "Import");
        }
        if (!input.isFile()) {
            throw new IllegalArgumentException("symbols.tsv not found: " + input);
        }

        int imported = 0;
        try (BufferedReader reader = new BufferedReader(new FileReader(input))) {
            String line;
            while ((line = reader.readLine()) != null) {
                if (line.isEmpty() || line.startsWith("address\t")) {
                    continue;
                }
                String[] fields = line.split("\t", -1);
                if (fields.length < 4) {
                    println("Skipping malformed line: " + line);
                    continue;
                }
                long addressValue = Long.decode(fields[0]);
                Address address = toAddr(addressValue);
                String label = fields[1];
                String name = decodeJsonString(fields[3]);
                createLabel(address, label, true);
                setPlateComment(address, "StackTrace: " + name);
                imported++;
            }
        }
        println("Imported " + imported + " Fates StackTrace labels.");
    }

    private static String decodeJsonString(String value) {
        if (value.length() >= 2 && value.startsWith("\"") && value.endsWith("\"")) {
            value = value.substring(1, value.length() - 1);
        }
        return value.replace("\\t", "\t")
                .replace("\\n", "\n")
                .replace("\\r", "\r")
                .replace("\\\"", "\"")
                .replace("\\\\", "\\");
    }
}
