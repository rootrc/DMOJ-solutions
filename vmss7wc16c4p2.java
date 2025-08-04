import java.io.*;
import java.util.*;

public class Test{
    static char [][] dp;
    static int N;
    static int L;
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        N = Integer.parseInt(st.nextToken());
        L = Integer.parseInt(st.nextToken());
        dp = new char [N][26];
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            int k = Integer.parseInt(st.nextToken());
            for (int j = 0; j < k; j++) {
                dp [i][j] = st.nextToken().charAt(0);
            }
        }
        for (int i = 0; i < 26; i++) {
            if (dp [0][i] == 0) {
                break;
            }
            process(1, Character.toString(dp [0][i]));
        }
    }
    public static void process(int a, String str) {
        if (str.length() < L) {
            System.out.println(str);
            for (int i = a; i < N; i++) {
                for (int j = 0; j < N; j++) {
                    if (dp [i][j] == 0) {
                        break;
                    }
                    process(i + 1, str + dp [i][j]);
                }
            }
        } else if (str.length() == L) {
            System.out.println(str);
        }
    }

}