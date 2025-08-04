import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        for (int test = 0; test < N; test++) {
            int row = Integer.parseInt(br.readLine());
            int col = Integer.parseInt(br.readLine());
            int [][] arr = new int [row][col];  
            for (int i = 0; i < row; i++) {
                String str = br.readLine();
                for (int j = 0; j < col; j++) {
                    arr [i][j] = str.charAt(j);
                }
            }
            int [][] visited;
            int min = Integer.MAX_VALUE;
            visited = new int [row][col];
            Queue <int []> queue = new LinkedList <>();
            queue.add(new int [] {0, 0});
            visited [0][0] = 1;
            while (!queue.isEmpty()) {
                int [] v = queue.poll();
                if (v[0] == row - 1 && v[1] == col - 1) {
                    break;
                }
                if (v [0] < row - 1 && arr [v[0]][v[1]] != '-') {
                    if (visited [v[0] + 1][v[1]] == 0 && arr [v[0] + 1][v[1]] != '*') {
                        queue.add(new int [] {v[0] + 1, v[1]});
                        visited [v[0] + 1][v[1]] = visited [v[0]][v[1]] + 1;
                    }
                }
                if (v [0] > 0 && arr [v[0]][v[1]] != '-') {
                    if (visited [v[0] - 1][v[1]] == 0 && arr [v[0] - 1][v[1]] != '*') {
                        queue.add(new int [] {v[0] - 1, v[1]});
                        visited [v[0] - 1][v[1]] = visited [v[0]][v[1]] + 1;
                    }
                }
                if (v [1] < col - 1 && arr [v[0]][v[1]] != '|') {
                    if (visited [v[0]][v[1] + 1] == 0 && arr [v[0]][v[1] + 1] != '*') {
                        queue.add(new int [] {v[0], v[1] + 1});
                        visited [v[0]][v[1] + 1] = visited [v[0]][v[1]] + 1;
                    }
                }
                if (v [1] > 0 && arr [v[0]][v[1]] != '|') {
                    if (visited [v[0]][v[1] - 1] == 0 && arr [v[0]][v[1] - 1] != '*') {
                        queue.add(new int [] {v[0], v[1] - 1});
                        visited [v[0]][v[1] - 1] = visited [v[0]][v[1]] + 1;
                    }
                }
            }
            if (visited[row - 1][col - 1] != 0) {
                System.out.println(visited[row - 1][col - 1]);
            } else {
                System.out.println(-1);
            }
        }
    }
}