import java.io.*;
import java.util.*;
public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int Q = Integer.parseInt(st.nextToken());
        int prefix [] = new int [N + 1];
        st = new StringTokenizer(br.readLine());
        for (int i = 0; i < N; i++) {
            prefix [i + 1] = prefix [i] + Integer.parseInt(st.nextToken());
        }
        for (int i = 0; i < Q; i++) {
            st = new StringTokenizer(br.readLine());
            st.nextToken();
            int L = Integer.parseInt(st.nextToken());
            int S = Integer.parseInt(st.nextToken());
            System.out.println(process(L, S, N, prefix));
        }
    }   
    public static int process(int L, int S, int N, int [] prefix) {
        if (prefix [N] - prefix [L - 1] < S) {
            return N;
        }
        int l = L, r = N;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (prefix[m] - prefix [L - 1] >= S) {
                if (prefix[m - 1] - prefix [L - 1] < S) {
                    return m;
                }  else {
                    r = m - 1;
                }
            } else {
                l = m + 1;
            }                
        }

        return -1;
    }
}