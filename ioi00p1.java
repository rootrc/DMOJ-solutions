import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        String str1 = br.readLine();
        String str2 = "";
        for (int i = N - 1; i >= 0; i--) {
            str2 += str1.charAt(i);
        }
        long [] old = new long [N];
        long [] newer;
        for (int i = 0; i < N; i++) {
            newer = new long [N];
            if (str1.charAt(i) == str2.charAt(0)) {
                    newer[0] = 1;
                } else {
                    newer [0] = old[0];
                }
            for (int j = 1; j < N; j++) {
                if (str1.charAt(i) == str2.charAt(j)) {
                    newer[j] = old[j - 1] + 1;
                } else {
                    newer [j] = Math.max(old[j], newer [j - 1]);
                }
            }
            old = newer.clone();
        }
        System.out.println(N - old[N - 1]);
    }
}