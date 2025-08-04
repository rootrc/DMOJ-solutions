import java.io.*;
import java.util.*;
public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        int [] arr = new int [N];
        for (int i = 0; i < N; i++) {
            arr [i] = Integer.parseInt(br.readLine());
        }
        long l = 0;
        long r = 100000000000000L;
        long m = -1;
        while (l <= r) {
            m = (l + r) / 2;
            long sum = 0;
            for (int i: arr) {
                sum += (m / i);
            }
            if (sum >= M) {
                r = m - 1;
            } else if (sum < M) {
                l = m + 1;           
            }
        }
        while (true) {
            long sum = 0;
            for (int i: arr) {
                sum += m / i;
            }
            if (sum < M) {
                m++;
            } else {
                System.out.println(m);
                break;
            }
        }
    }
}