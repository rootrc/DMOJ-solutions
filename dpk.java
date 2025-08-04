import java.io.*;
import java.util.*;

public class Test {
    static int N;
    static int [] arr;
    static boolean [] memo;
    static boolean [] memoExists;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        N = Integer.parseInt(st.nextToken());
        int K = Integer.parseInt(st.nextToken());
        arr = new int [N];
        st = new StringTokenizer(br.readLine());
        for (int i = 0; i < N; i++) {
            arr[i] = Integer.parseInt(st.nextToken());
        }
        memo = new boolean [K + 1];
        memoExists = new boolean [K + 1];
        if (recurse(K)) {
            System.out.println("First");
        } else {
            System.out.println("Second");
        }

    }
    public static boolean recurse(int k) {
        if (k < 0) {
            return true;
        }
        if (memoExists[k]) {
            return memo[k];
        }
        boolean output = true;
        for (int i = 0; i < N; i++) {
            output = output && recurse(k - arr[i]);
        }
        memo[k] = !output;
        memoExists[k] = true;
        return memo[k];
    }
}