import java.io.*;
import java.util.*;

class Codechef {
    public static void main(String[] args) throws Exception {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = null;

        String line = br.readLine();
        while (line != null && line.trim().isEmpty()) {
            line = br.readLine();
        }
        if (line == null) return;
        int n = Integer.parseInt(line.trim());

        long[] arr = new long[n];
        int readCount = 0;
        while (readCount < n) {
            line = br.readLine();
            if (line == null) break;
            st = new StringTokenizer(line);
            while (st.hasMoreTokens() && readCount < n) {
                arr[readCount++] = Long.parseLong(st.nextToken());
            }
        }

        long x = 0;
        while ((line = br.readLine()) != null) {
            line = line.trim();
            if (!line.isEmpty()) {
                x = Long.parseLong(line);
                break;
            }
        }

        long count = 0;
        int left = 0;
        int right = n - 1;

        while (left < right) {
            if (arr[left] + arr[right] < x) {
                count += (right - left);
                left++;
            } else {
                right--;
            }
        }

        System.out.println(count);
    }
}