import java.io.*;
import java.util.*;

public class Test {
    static int [] arr;
    static int [][] memo;
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        while (true) {
            StringTokenizer st = new StringTokenizer(br.readLine());
            int N = Integer.parseInt(st.nextToken());
            if (N == 0) {
                break;
            }
            arr = new int [N];
            memo = new int [N][N];
            for (int i = 0; i < N; i++) {
                for (int j = 0; j < N; j++) {
                    memo[i][j] = -1;
                }
            }
            for (int i = 0; i < N; i++) {
                arr[i] = Integer.parseInt(st.nextToken());
            }
            System.out.println(recurse(0, N - 1));
        }
    }
    public static int recurse (int l, int r) {
        if (l == r) {
            return 0;
        }
        if (memo[l][r] != -1) {
            return memo[l][r];
        }
        int output = 0;
        for (int i = l + 1; i <= r - 1; i++) {
            output = Math.max(output, arr[l] + arr[r] + arr[i] + recurse(l, i) + recurse (i, r));
        }
        memo[l][r] = output;
        return output;
    }
}