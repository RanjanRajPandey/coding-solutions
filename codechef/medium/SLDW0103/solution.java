import java.util.*;

class Solution {
    public int longestUniqueSubstring(String s) {
        if (s == null || s.length() == 0) {
            return 0;
        }

        Set<Character> seen = new HashSet<>();
        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < s.length(); right++) {
            char current = s.charAt(right);

            // Shrink the window from the left until 'current' is no longer a duplicate
            while (seen.contains(current)) {
                seen.remove(s.charAt(left));
                left++;
            }

            seen.add(current);
            maxLen = Math.max(maxLen, right - left + 1);
        }

        return maxLen;
    }
}