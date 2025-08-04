import java.io.*;
import java.util.*;

public class Test {
    static int N;
    static int min = Integer.MAX_VALUE;
    static int [][] arr;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st;
        N = Integer.parseInt(br.readLine());
        arr = new int [N][2];
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer (br.readLine());
            arr [i][0] = Integer.parseInt(st.nextToken());
            arr [i][1] = Integer.parseInt(st.nextToken());
        }
        for (int i = 0; i < N; i++) {
            recurse(i, arr[i][0], arr[i][1]);
        }
        System.out.println(min);
    }
    public static void recurse (int index, int sour, int bitter) {
        min = Math.min(min, Math.abs(sour - bitter));
        for (int i = index + 1; i < N; i++) {
            recurse(i, sour * arr[i][0], bitter + arr[i][1]);
        }
    }
}