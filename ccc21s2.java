import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st;
        int rows = Integer.parseInt(br.readLine());
        int cols = Integer.parseInt(br.readLine());
        boolean [] row = new boolean[rows];
        boolean [] col = new boolean[cols];
        int K = Integer.parseInt(br.readLine());
        for (int i = 0; i < K; i++) {
            st = new StringTokenizer(br.readLine());
            if (st.nextToken().charAt(0) == 'R') {
                int n = Integer.parseInt(st.nextToken()) - 1;
                row[n] = !row[n];
            } else {
                int n = Integer.parseInt(st.nextToken()) - 1;
                col[n] = !col[n];
            }
        }
        long count = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (row[i] ^ col[j]) {
                    count++;
                }
            }
        }
        System.out.println(count);
    }
}