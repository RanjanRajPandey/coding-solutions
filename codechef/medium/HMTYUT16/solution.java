import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Scanner;

class Codechef {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        if (!sc.hasNextLine()) {
            return;
        }

        String line = sc.nextLine().trim();
        if (line.isEmpty()) {
            return;
        }

        String[] words = line.split("\\s+");
        Map<String, Integer> freqMap = new HashMap<>();

        for (String word : words) {
            String lowerWord = word.toLowerCase();
            freqMap.put(lowerWord, freqMap.getOrDefault(lowerWord, 0) + 1);
        }

        List<String> sortedWords = new ArrayList<>(freqMap.keySet());
        Collections.sort(sortedWords);

        for (String word : sortedWords) {
            System.out.println(word + ": " + freqMap.get(word));
        }
    }
}