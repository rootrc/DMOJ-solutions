import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer (br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        boolean [][] diff = new boolean [N + 1][N + 1];
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer (br.readLine());
            int x = Integer.parseInt(st.nextToken());
            int y = Integer.parseInt(st.nextToken());
            int w = Integer.parseInt(st.nextToken());
            int h = Integer.parseInt(st.nextToken());
            diff [x][y] = !diff [x][y];
            diff [x + w][y] = !diff [x + w][y];
            diff [x][y + h] = !diff [x][y + h];
            diff [x + w][y + h] = !diff [x + w][y + h];
        }
        int count = 0;
        boolean [] arr = new boolean [N];
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (diff [i][j]) {
                    arr[j] = !arr[j];
                }
            }
            boolean bool = false;
            for (int j = 0; j < N; j++) {
                if (arr[j]) {
                    bool = !bool;
                }
                if (bool) {
                    count++;
                }
            }
        }
        System.out.println(count);
    }
}