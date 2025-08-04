import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int T = Integer.parseInt(br.readLine());
        for (int test = 0; test < T; test++) {
            StringTokenizer st = new StringTokenizer(br.readLine());
            int S = Integer.parseInt(st.nextToken()) - 1;
            int F = Integer.parseInt(st.nextToken());
            int s = S - (S % 4);
            int f = F - (F % 4);
            for (int i = s; i < S; i++) {
                s ^= i + 1;
            }
            for (int i = f; i < F; i++) {
                f ^= i + 1;
            }
            System.out.println(f ^ s);
        }
    }
}