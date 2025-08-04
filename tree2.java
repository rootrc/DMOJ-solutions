import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int row = Integer.parseInt(st.nextToken());
        int col = Integer.parseInt(st.nextToken());
        int [][] arr = new int [row][col];
        int max = 0;
        int [] location = new int [2];
        ArrayList <int[]> locations = new ArrayList<>();
        for (int i = 0; i < row; i++) {
            st = new StringTokenizer(br.readLine());
            for (int j = 0; j < col; j++) {
                String str = st.nextToken();
                if (str.charAt(0) == 'X') {
                    location = new int [] {i, j};
                }
                else if (str.charAt(0) != '.') {
                    arr[i][j] = Integer.parseInt(str);
                    if (Integer.parseInt(str) > max) {
                        locations.clear();
                        max = Integer.parseInt(str);
                        locations.add(new int [] {i, j});
                    } else if (Integer.parseInt(str) == max) {
                        locations.add(new int [] {i, j});
                    }
                }
            }
        }
        int [] target = new int [2];
        int distance = Integer.MAX_VALUE;
        for (int [] i: locations) {
            if ((i[0] - location[0]) * (i[0] - location[0]) + (i[1] - location[1]) * (i[1] - location[1]) < distance) {
                target = i.clone();
                distance = (i[0] - location[0]) * (i[0] - location[0]) + (i[1] - location[1]) * (i[1] - location[1]);
            }
        }
        Queue <int[]> queue = new LinkedList <>();
        queue.add(location.clone());
        int [][] visited = new int [row][col];
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                visited [i][j] = Integer.MAX_VALUE;
            }
        }
        visited[location[0]][location[1]] = 1;
        int [][] count = new int [row][col];
        while (!queue.isEmpty()) {
            int [] v = queue.poll();
            if (v [0] < row - 1) {
                if (visited [v [0] + 1][v [1]] > visited [v [0]][v [1]] + arr[v [0] + 1][v [1]]) {
                    queue.add(new int [] {v [0] + 1, v [1]});
                    visited [v [0] + 1][v [1]] = visited [v [0]][v [1]] + arr[v [0] + 1][v [1]];
                    if (arr[v [0] + 1][v [1]] > 0) {
                        count[v [0] + 1][v [1]] = count[v [0]][v [1]] + 1;
                    } else {
                        count[v [0] + 1][v [1]] = count[v [0]][v [1]];
                    }
                }
            }
            if (v [0] > 0) {
                if (visited [v [0] - 1][v [1]] > visited [v [0]][v [1]] + arr[v [0] - 1][v [1]]) {
                    queue.add(new int [] {v [0] - 1, v [1]});
                    visited [v [0] - 1][v [1]] = visited [v [0]][v [1]] + arr[v [0] - 1][v [1]];
                    if (arr[v [0] - 1][v [1]] > 0) {
                        count[v [0] - 1][v [1]] = count[v [0]][v [1]] + 1;
                    } else {
                        count[v [0] - 1][v [1]] = count[v [0]][v [1]];
                    }
                }
            }
            if (v [1] < col - 1) {
                if (visited [v [0]][v [1] + 1] > visited [v [0]][v [1]] + arr[v [0]][v [1] + 1]) {
                    queue.add(new int [] {v [0], v [1] + 1});
                    visited [v [0]][v [1] + 1] = visited [v [0]][v [1]] + arr[v [0]][v [1] + 1];
                    if (arr[v [0]][v [1] + 1] > 0) {
                        count[v [0]][v [1] + 1] = count[v [0]][v [1]] + 1;
                    } else {
                        count[v [0]][v [1] + 1] = count[v [0]][v [1]];
                    }
                }
            }
            if (v [1] > 0) {
                if (visited [v [0]][v [1] - 1] > visited [v [0]][v [1]] + arr[v [0]][v [1] - 1]) {
                    queue.add(new int [] {v [0], v [1] - 1});
                    visited [v [0]][v [1] - 1] = visited [v [0]][v [1]] + arr[v [0]][v [1] - 1];
                    if (arr[v [0]][v [1] - 1] > 0) {
                        count[v [0]][v [1] - 1] = count[v [0]][v [1]] + 1;
                    } else {
                        count[v [0]][v [1] - 1] = count[v [0]][v [1]];
                    }
                }
            }
        }
        System.out.println(count[target[0]][target[1]] - 1);
    }
}