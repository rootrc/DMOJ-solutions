import java.util.*;
import java.io.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        StringTokenizer st = new StringTokenizer (br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int H = Integer.parseInt(st.nextToken());
        int [][] arr = new int [N][N];
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer (br.readLine());
            for (int j = 0; j < N; j++) {
                arr [i][j] = Integer.parseInt(st.nextToken());
            }
        }
        boolean [][] visited = new boolean [N][N];
        Deque <int []> deque = new LinkedList <>();
        deque.addLast(new int [] {0, 0});
        visited [0][0] = true;
        while (!deque.isEmpty()) {
            int [] v = deque.pollLast();
            if (v [0] == N - 1 && v [1] == N - 1) {
                break;
            } 
            if (v [0] < N - 1) {
                if (Math.abs(arr [v[0] + 1][v[1]] - arr [v[0]][v[1]]) <= H && !visited [v[0] + 1][v[1]]) {
                    deque.add(new int [] {v[0] + 1, v[1]});
                    visited [v[0] + 1][v[1]] = true;
                }
            }
            if (v [0] > 0) {
                if (Math.abs(arr [v[0] - 1][v[1]] - arr [v[0]][v[1]]) <= H && !visited [v[0] - 1][v[1]]) {
                    deque.add(new int [] {v[0] - 1, v[1]});
                    visited [v[0] - 1][v[1]] = true;
                }
            }
            if (v [1] < N - 1) {
                if (Math.abs(arr [v[0]][v[1] + 1] - arr [v[0]][v[1]]) <= H && !visited [v[0]][v[1] + 1]) {
                    deque.add(new int [] {v[0], v[1] + 1});
                    visited [v[0]][v[1] + 1] = true;
                }
            }
            if (v [1] > 0) {
                if (Math.abs(arr [v[0]][v[1] - 1] - arr [v[0]][v[1]]) <= H && !visited [v[0]][v[1] - 1]) {
                    deque.add(new int [] {v[0], v[1] - 1});
                    visited [v[0]][v[1] - 1] = true;
                }
            }
        }
        if(visited[N-1][N-1]) {
            System.out.println("yes");
        } else {
            System.out.println("no");
        }

    }
}