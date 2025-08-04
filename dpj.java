import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        int [] arr = new int [3];
        StringTokenizer st = new StringTokenizer(br.readLine());
        for (int i = 0; i < N; i++) {
            arr[Integer.parseInt(st.nextToken()) - 1]++;
        }
        double [][][] dp = new double [N + 1][N + 1][N + 1];
        for (int z = 0; z <= N; z++) {
            for (int y = 0; y <= N; y++) {
                for (int x = 0; x <= N; x++) {
                    if (x + y + z <= N && x + y + z != 0) {
                        if (x > 0) {
                            dp [x][y][z] += (double) x / N * dp [x - 1][y][z];
                        }
                        if (y > 0) {
                            dp [x][y][z] += (double) y / N * dp [x + 1][y - 1][z];
                        }
                        if (z > 0) {
                            dp [x][y][z] += (double) z / N * dp [x][y + 1][z - 1];
                        }
                        dp[x][y][z] += 1;
                        dp[x][y][z] /= (1 - ((double) (N - x - y - z) / N));
                    }
                }
            }
        }
        System.out.println(dp[arr[0]][arr[1]][arr[2]]);
    }
}