import java.io.*;
import java.util.*;

public class Test{
    static HashSet <Integer> set = new HashSet <>();
    static int [][][] dp = new int [251][251][1000];
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        int K = Integer.parseInt(br.readLine());
        System.out.println(process(N, K, Integer.MAX_VALUE));
    }
    public static int process(int N, int K, int min) {
        if (K == 1) {
            return 1;
        }
        if (min < 1000) {
            if (dp[N][K][min] != 0) {
                return dp [N][K][min] - 1;
            }
        }
        int output = 0;
        for (int i = (int) Math.ceil((double) N/K); i <= Math.min(N - K + 1, min); i++) {
            output += process(N - i, K - 1, Math.min(min, i));
        }
        if (min < 1000) {
            dp [N][K][min] = output + 1;
        }
        return output;
    }
}