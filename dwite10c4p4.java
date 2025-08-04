import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        for (int test = 0; test < 5; test++) {
            int [][] arr = new int [10][10];  
            for (int i = 0; i < 10; i++) {
                String str = br.readLine();
                for (int j = 0; j < 10; j++) {
                    arr [i][j] = Integer.parseInt(String.valueOf(str.charAt(j)));
                }
            }
            int [][] visited;
            int min = Integer.MAX_VALUE;
            for (int i = 0; i < 10; i++) {
                visited = new int [10][10];
                Queue <int []> queue = new LinkedList <>();
                queue.add(new int [] {i, 0});
                visited [i][0] = 1;
                while (!queue.isEmpty()) {
                    int [] v = queue.poll();
                    if (v [0] < 9) {
                        if (Math.abs(arr [v[0]][v[1]] - arr [v[0] + 1][v[1]]) <= 1 && visited [v[0] + 1][v[1]] == 0) {
                            queue.add(new int [] {v[0] + 1, v[1]});
                            visited [v[0] + 1][v[1]] = visited [v[0]][v[1]] + 1;
                        }
                    }
                    if (v [0] > 0) {
                        if (Math.abs(arr [v[0]][v[1]] - arr [v[0] - 1][v[1]]) <= 1 && visited [v[0] - 1][v[1]] == 0) {
                            queue.add(new int [] {v[0] - 1, v[1]});
                            visited [v[0] - 1][v[1]] = visited [v[0]][v[1]] + 1;
                        }
                    }
                    if (v [1] < 9) {
                        if (Math.abs(arr [v[0]][v[1]] - arr [v[0]][v[1] + 1]) <= 1 && visited [v[0]][v[1] + 1] == 0) {
                            queue.add(new int [] {v[0], v[1] + 1});
                            visited [v[0]][v[1] + 1] = visited [v[0]][v[1]] + 1;
                            if (v[1] + 1 == 9) {
                                break;
                            }
                        }
                    }
                    if (v [1] > 0) {
                        if (Math.abs(arr [v[0]][v[1]] - arr [v[0]][v[1] - 1]) <= 1 && visited [v[0]][v[1] - 1] == 0) {
                            queue.add(new int [] {v[0], v[1] - 1});
                            visited [v[0]][v[1] - 1] = visited [v[0]][v[1]] + 1;
                        }
                    }
                }
                for (int j = 0; j < 10; j++) {
                    if (visited [j][9] != 0) {
                        min = Math.min(min, visited [j][9] - 1);
                    }
                }
            }
            if (min != Integer.MAX_VALUE) {
                System.out.println(min);
            } else {
                System.out.println("IMPOSSIBLE");
            }
            br.readLine();
        }
    }
}