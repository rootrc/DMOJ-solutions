import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int rows = Integer.parseInt(st.nextToken());
        int cols = Integer.parseInt(st.nextToken());
        boolean [][] arr = new boolean [rows][cols];
        for (int i = 0; i < rows; i++) {
            String str = br.readLine();
            for (int j = 0; j < cols; j++) {
                if (str.charAt(j) == '.') {
                    arr[i][j] = true;
                }
            }
        }
        Queue <int []> queue = new LinkedList<>();
        queue.add(new int [] {0, 0});
        long [][] count = new long [rows][cols];
        count[0][0] = 1;
        boolean [][] visited = new boolean [rows][cols];
        visited[0][0] = true;
        while (!queue.isEmpty()) {
            int [] v = queue.poll();
            int r = v[0];
            int c = v[1];
            if (r > 0 && c > 0) {
                count[r][c] = (count[r - 1][c] + count[r][c - 1]) % 1000000007;
            } else if (r > 0) {
                count[r][c] = count[r - 1][c];
            } else if (c > 0) {
                count[r][c] = count[r][c - 1];
            }
            if (r < rows - 1) {
                if (arr[r + 1][c] && !visited[r + 1][c]) {
                    visited[r + 1][c] = true;
                    queue.add(new int [] {r + 1, c});
                }
            }
            if (c < cols - 1) {
                if (arr[r][c + 1] && !visited[r][c + 1]) {
                    visited[r][c + 1] = true;
                    queue.add(new int [] {r, c + 1});
                }
            }
        }
        System.out.println(count[rows - 1][cols - 1]);
    }
}