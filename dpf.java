import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        String str1 = br.readLine();
        String str2 = br.readLine();
        int N = str1.length();
        int M = str2.length();
        int [][] dp = new int [N + 1][M + 1];
        for (int i = 1; i <= N; i++) {
            for (int j = 1; j <= M; j++) {
                dp [i][j] = Math.max(dp[i-1][j], dp[i][j - 1]);
                if (str1.charAt(i - 1) == str2.charAt(j - 1)) {
                    dp[i][j] = Math.max(dp[i][j], dp[i - 1][j - 1] + 1);
                }
            }
        }
        ArrayList <Character> output = new ArrayList<>();
        while (N > 0 && M > 0) {
            if (str1.charAt(N - 1) == str2.charAt(M - 1)) {
                output.add(str1.charAt(N - 1));
                N--;
                M--;
            } else if (dp [N][M - 1] >= dp[N - 1][M]) {
                M--;
            } else {
                N--;
            }
        }
        Collections.reverse(output);
        for (char i: output) {
            System.out.print(i);
        }
        System.out.println();
    }
}