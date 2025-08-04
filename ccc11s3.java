import java.io.*;
import java.util.*;

public class Test {
    static int [] pow;
    static int M;
    static int X;
    static int Y;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer("");
        int N = Integer.parseInt(br.readLine()); 
        for (int j = 0; j < N; j++) {
            st = new StringTokenizer(br.readLine());
            M = Integer.parseInt(st.nextToken());
            X = Integer.parseInt(st.nextToken());
            Y = Integer.parseInt(st.nextToken());
            pow = new int [M + 1];
            pow [0] = 1;
            for (int i = 0; i < M; i++) {
                pow [i + 1] = pow [i] * 5;
            }
            if (process(M)) {
                System.out.println("crystal");
            } else {
                System.out.println("empty");
            }
        }
    }
    public static boolean process(int N) {
            int x = (X / pow[N - 1]) % 5;
            int y = (Y / pow[N - 1]) % 5;
            if ((y == 0 && (1 <= x && x <= 3)) || (x == 2 && y == 1)) {
                return true;
            } else if ((x == 1 && y == 1) || (x == 3 && y == 1) || (x == 2 && y == 2)) {
                if (N != 1) {
                    return process(N - 1);
                } else {
                    return false;
                }
            }
        return false;
    }
}