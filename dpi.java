import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in)); 
        int N = Integer.parseInt(br.readLine());
        double [] arr = new double [N];
        StringTokenizer st = new StringTokenizer(br.readLine());
        for (int i = 0; i < N; i++) {
            arr[i] = Double.parseDouble(st.nextToken());
        }
        double [][] dp = new double [N + 1][N];
        dp [0][0] = 1 - arr[0];
        dp [1][0] = arr[0];
        for (int i = 0; i <= N; i++) {
            for (int j = 1; j < N; j++) {
                if (i != 0) {
                    dp[i][j] += dp[i - 1][j - 1] * arr[j];
                }
                dp[i][j] += dp[i][j - 1] * (1 - arr[j]);
            }
        }
        double output = 0;
        for (int i = N / 2 + 1; i <= N; i++) {
            output += dp[i][N - 1];
        }
        System.out.println(output);
    }
}