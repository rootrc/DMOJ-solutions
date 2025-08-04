import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        for (int test = 0; test < 5; test++) {
            StringTokenizer st = new StringTokenizer(br.readLine());
            int row = Integer.parseInt(st.nextToken());
            int col = Integer.parseInt(st.nextToken());
            int [][] arr = new int [row][col];
            for (int i = 0; i < row; i++) {
                st = new StringTokenizer(br.readLine());
                for (int j = 0; j < col; j++) {
                    arr [i][j] = Integer.parseInt(st.nextToken());
                }
            }
            int output = 0;
            for (int height = 0; height <= 50; height++) {
                Deque <int []> deque = new LinkedList<>();
                boolean visited [][] = new boolean [row][col];
                for (int i = 0; i < row; i++) {
                    for (int j = 0; j < col; j++) {
                        if (arr[i][j] > height) {
                            visited[i][j] = true;
                        } else {
                            output += 1;
                        }
                    }
                }
                for (int i = 0; i < row; i++) {
                    for (int j = 0; j < col; j++) {
                        if ((i == 0 || i == row - 1 || j == 0 || j == col - 1) && !visited[i][j]) {
                            deque.addLast(new int [] {i, j});
                            visited[i][j] = true;
                            int count = 1;
                            while (!deque.isEmpty()) {
                                int [] v = deque.pollLast();
                                if (v[0] < row - 1) {
                                    if (!visited [v[0] + 1][v[1]]) {
                                        deque.addLast(new int [] {v [0] + 1, v [1]});
                                        visited [v[0] + 1][v[1]] = true;
                                        count++;
                                    }
                                }
                                if (v[0] > 0) {
                                    if (!visited [v[0] - 1][v[1]]) {
                                        deque.addLast(new int [] {v [0] - 1, v [1]});
                                        visited [v[0] - 1][v[1]] = true;
                                        count++;
                                    }
                                }
                                if (v[1] < col - 1) {
                                    if (!visited [v[0]][v[1] + 1]) {
                                        deque.addLast(new int [] {v [0], v [1] + 1});
                                        visited [v[0]][v[1] + 1] = true;
                                        count++;
                                    }
                                }
                                if (v[1] > 0) {
                                    if (!visited [v[0]][v[1] - 1]) {
                                        deque.addLast(new int [] {v [0], v [1] - 1});
                                        visited [v[0]][v[1] - 1] = true;
                                        count++;
                                    }
                                }
                            }
                            output -= count;
                        }
                    }
                }
            }
            System.out.println(output);
        }
    }
}