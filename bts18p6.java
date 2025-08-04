import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int T = Integer.parseInt(st.nextToken());
        long [] diffA = new long [T + 1];
        long [] diffB = new long [T + 1];
        long [] diffC = new long [T + 1];
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            int l = Integer.parseInt(st.nextToken()) - 1;
            int r = Integer.parseInt(st.nextToken());
            long a = Integer.parseInt(st.nextToken());
            long b = Integer.parseInt(st.nextToken());
            long c = Integer.parseInt(st.nextToken());
            diffA[l] += a;
            diffA[r] -= a;
            diffB[l] += b - 2 * a * l;
            diffB[r] -= b - 2 * a * l;
            diffC[l] += a * (long) l * (long) l - b * (long) l + c;
            diffC[r] -= a * (long) l * (long) l - b * (long) l + c;
        }
        long a = 0;
        long b = 0;
        long c = 0;
        for (int i = 0; i < T; i++) {
            a += diffA[i];
            b += diffB[i];
            c += diffC[i];
            System.out.print(a * i * i + b * i + c + " ");
        }
        System.out.println();
    }
}