import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer("");
        int N = Integer.parseInt(br.readLine());
        for (int i = 0; i < N; i++) {
            int n = Integer.parseInt(br.readLine());
            int [] X = new int [n];
            int [] Y = new int [n];
            st = new StringTokenizer(br.readLine());
            for (int j = 0; j < n; j++) {
                X [j] = Integer.parseInt(st.nextToken());
            }
            st = new StringTokenizer(br.readLine());
            for (int j = 0; j < n; j++) {
                Y [j] = Integer.parseInt(st.nextToken());
            }
            int max = 0;
            int a = 0;
            int b = 0;
            while (true) {
                if (b != n - 1 && a != n) {
                    if (Y [b + 1] >= X [a]) {
                        b++;
                    } else {
                        a++;
                    }
                } else {
                    break;
                }
                max = Math.max(max, b - a);
            }
            System.out.println("The maximum distance is " + max);
        }
        
    }
}