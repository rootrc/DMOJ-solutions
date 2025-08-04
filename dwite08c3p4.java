import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        for (int test = 0; test < 5; test++) {
            int M = Integer.parseInt(br.readLine());
            int N = Integer.parseInt(br.readLine());
            int [] arr = new int [N];
            for (int i = 0; i < N; i++) {
                arr [i] = Integer.parseInt(br.readLine());
            }
            int [] dp = new int [M + 1];
            for (int i = 1; i <= M; i++) {
                dp [i] = 1000000000;
            }
            for (int i = 0; i <= M; i++) {
                for (int j = 0; j < N; j++) {
                    if (i + arr[j] <= M) {
                        dp [i + arr[j]] = Math.min(dp[i + arr[j]], dp[i] + 1);
                    }
                }
            }
            System.out.println(dp[M]);
        }
    }
}