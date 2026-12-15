import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        String tStr = br.readLine();
        if (tStr == null || tStr.trim().isEmpty()) return;
        
        int T = Integer.parseInt(tStr.trim());
        StringBuilder out = new StringBuilder();
        
        while (T-- > 0) {
            String s = br.readLine();
            if (s == null) s = "";
            s = s.trim();
            
            out.append(isValid(s) ? 1 : 0).append('\n');
        }
        
        System.out.print(out.toString());
    }
    
    private static boolean isValid(String s) {
        int balance = 0;
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            if (c == '(') {
                balance++;
            } else if (c == ')') {
                balance--;
                // More closing brackets than opening brackets so far
                if (balance < 0) {
                    return false;
                }
            }
        }
        // Valid only if all opening brackets were matched
        return balance == 0;
    }
}