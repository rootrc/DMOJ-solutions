import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int n = Integer.parseInt(st.nextToken());
        int t = Integer.parseInt(st.nextToken());
        int [][] dp = new int [16][1000001];
        dp[0][0] = 1;
        st = new StringTokenizer(br.readLine());
        for (int i = 1; i <= n; i++) {  
            int num = Integer.parseInt(st.nextToken());
            for (int j = 0; j < num; j++) {
                dp[i][j] = dp[i - 1][j];
            }
            for (int j = num; j < 1000001; j++) {
                dp[i][j] = dp[i - 1][j] + dp[i - 1][j - num];
            }
        }
        System.out.println(dp[n][t]);
    }

}