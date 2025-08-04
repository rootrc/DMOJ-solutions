import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer (br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int L = Integer.parseInt(st.nextToken());
        int [][] lights = new int [N + 1][3];
        for (int i = 1; i <= N; i++) {
            st = new StringTokenizer (br.readLine());
            for (int j = 0; j < 3; j++) {
                lights [i][j] = Integer.parseInt(st.nextToken());
            }
        }
        int time = 0;
        for (int i = 1; i <= N; i++) {
            time += lights [i][0] - lights[i - 1][0];
            if (time % (lights[i][1] + lights[i][2]) < lights[i][1]) {
                time += lights[i][1] - time % (lights[i][1] + lights[i][2]);
            }
        }
        time += L - lights [N][0];
        System.out.println(time);
    }
}