import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer (br.readLine());
        int row = Integer.parseInt(st.nextToken());
        int col = Integer.parseInt(st.nextToken());
        char [][] arr = new char [row][col];
        int [] location = new int [2];
        ArrayList <int []> targets = new ArrayList <>();
        ArrayList <int []> cameras = new ArrayList <>();
        for (int i = 0; i < row; i++) {
            String str = br.readLine();
            for (int j = 0; j < col; j++) {
                arr [i][j] = str.charAt(j);
                if (str.charAt(j) == '.') {
                    targets.add (new int [] {i, j});
                } else if (str.charAt(j) == 'C') {
                    cameras.add (new int [] {i, j});
                } else if (str.charAt(j) == 'S') {
                    location = new int [] {i, j};
                }
            }
        }
        boolean [][] cameraView = new boolean [row][col];
        for (int [] camera: cameras) {
            cameraView [camera[0]][camera[1]] = true;
            int count = 0;
            while (true) {
                count++;
                if (arr [camera[0] + count][camera[1]] == 'W') {
                    break;
                } else if (!isConveyer(arr, new int [] {camera[0] + count, camera[1]})) {
                    cameraView [camera[0] + count][camera[1]] = true;
                }
            }
            count = 0;
            while (true) {
                count--;
                if (arr [camera[0] + count][camera[1]] == 'W') {
                    break;
                } else if (!isConveyer(arr, new int [] {camera[0] + count, camera[1]})) {
                    cameraView [camera[0] + count][camera[1]] = true;
                }
            }
            count = 0;
            while (true) {
                count++;
                if (arr [camera[0]][camera[1] + count] == 'W') {
                    break;
                } else if (!isConveyer(arr, new int [] {camera[0], camera[1] + count})) {
                    cameraView [camera[0]][camera[1] + count] = true;
                }
            }
            count = 0;
            while (true) {
                count--;
                if (arr [camera[0]][camera[1] + count] == 'W') {
                    break;
                } else if (!isConveyer(arr, new int [] {camera[0], camera[1] + count})) {
                    cameraView [camera[0]][camera[1] + count] = true;
                }
            }
        }
        Queue <int []> queue = new LinkedList <>();
        int [][] visited = new int [row][col];
        queue.add(location);
        visited [location [0]][location [1]] = 1;
        if (!cameraView[location[0]][location[1]]) {
            while (!queue.isEmpty()) {
                int [] v = queue.poll();
                if (v [0] < row - 1) {
                    if (visited [v[0] + 1][v[1]] == 0 && !cameraView[v[0] + 1][v[1]]) {
                        if (arr [v[0] + 1][v[1]] == '.') {
                            queue.add(new int [] {v[0] + 1, v[1]});
                            visited [v[0] + 1][v[1]] = visited [v[0]][v[1]] + 1;
                        } else if (isConveyer(arr, new int [] {v[0] + 1, v[1]})) {
                            int [] conveyerLocation = new int [] {v[0] + 1, v[1]};
                            while (true) {
                                if (arr [conveyerLocation[0]][conveyerLocation[1]] == 'W' || cameraView [conveyerLocation[0]][conveyerLocation[1]]) {
                                    break;
                                }
                                if (visited [conveyerLocation[0]][conveyerLocation[1]] == 0) {
                                    visited [conveyerLocation[0]][conveyerLocation[1]] = visited [v[0]][v[1]];
                                } else {
                                    break;
                                }
                                if (!isConveyer(arr, conveyerLocation)) {
                                    queue.add(conveyerLocation);
                                    visited [conveyerLocation[0]][conveyerLocation[1]] = visited [v[0]][v[1]] + 1;  
                                    break; 
                                }
                                switch (arr [conveyerLocation[0]][conveyerLocation[1]]) {
                                    case 'L':
                                        conveyerLocation[1]--;
                                        break;
                                    case 'R':
                                        conveyerLocation[1]++;
                                        break;
                                    case 'U':
                                        conveyerLocation[0]--;
                                        break;
                                    case 'D':
                                        conveyerLocation[0]++;
                                        break;
                                }
                            }
                        }
                    }
                }
                if (v [0] > 0) {
                    if (visited [v[0] - 1][v[1]] == 0 && !cameraView[v[0] - 1][v[1]]) {
                        if (arr [v[0] - 1][v[1]] == '.') {
                            queue.add(new int [] {v[0] - 1, v[1]});
                            visited [v[0] - 1][v[1]] = visited [v[0]][v[1]] + 1;
                        } else if (isConveyer(arr, new int [] {v[0] - 1, v[1]})) {
                            int [] conveyerLocation = new int [] {v[0] - 1, v[1]};
                            while (true) {
                                if (arr [conveyerLocation[0]][conveyerLocation[1]] == 'W' || cameraView [conveyerLocation[0]][conveyerLocation[1]]) {
                                    break;
                                }
                                if (visited [conveyerLocation[0]][conveyerLocation[1]] == 0) {
                                    visited [conveyerLocation[0]][conveyerLocation[1]] = visited [v[0]][v[1]];
                                } else {
                                    break;
                                }
                                if (!isConveyer(arr, conveyerLocation)) {
                                    queue.add(conveyerLocation);
                                    visited [conveyerLocation[0]][conveyerLocation[1]] = visited [v[0]][v[1]] + 1;  
                                    break; 
                                }
                                switch (arr [conveyerLocation[0]][conveyerLocation[1]]) {
                                    case 'L':
                                        conveyerLocation[1]--;
                                        break;
                                    case 'R':
                                        conveyerLocation[1]++;
                                        break;
                                    case 'U':
                                        conveyerLocation[0]--;
                                        break;
                                    case 'D':
                                        conveyerLocation[0]++;
                                        break;
                                }
                            }
                        }
                    }
                }
                if (v [1] < col - 1) {
                    if (visited [v[0]][v[1] + 1] == 0 && !cameraView[v[0]][v[1] + 1]) {
                        if (arr [v[0]][v[1] + 1] == '.') {
                            queue.add(new int [] {v[0], v[1] + 1});
                            visited [v[0]][v[1] + 1] = visited [v[0]][v[1]] + 1;
                        } else if (isConveyer(arr, new int [] {v[0], v[1] + 1})) {
                            int [] conveyerLocation = new int [] {v[0], v[1] + 1};
                            while (true) {
                                if (arr [conveyerLocation[0]][conveyerLocation[1]] == 'W' || cameraView [conveyerLocation[0]][conveyerLocation[1]]) {
                                    break;
                                }
                                if (visited [conveyerLocation[0]][conveyerLocation[1]] == 0) {
                                    visited [conveyerLocation[0]][conveyerLocation[1]] = visited [v[0]][v[1]];
                                } else {
                                    break;
                                }
                                if (!isConveyer(arr, conveyerLocation)) {
                                    queue.add(conveyerLocation);
                                    visited [conveyerLocation[0]][conveyerLocation[1]] = visited [v[0]][v[1]] + 1;  
                                    break; 
                                }
                                switch (arr [conveyerLocation[0]][conveyerLocation[1]]) {
                                    case 'L':
                                        conveyerLocation[1]--;
                                        break;
                                    case 'R':
                                        conveyerLocation[1]++;
                                        break;
                                    case 'U':
                                        conveyerLocation[0]--;
                                        break;
                                    case 'D':
                                        conveyerLocation[0]++;
                                        break;
                                }
                            }
                        }
                    }
                }
                if (v [1] > 0) {
                    if (visited [v[0]][v[1] - 1] == 0 && !cameraView[v[0]][v[1] - 1]) {
                        if (arr [v[0]][v[1] - 1] == '.') {
                            queue.add(new int [] {v[0], v[1] - 1});
                            visited [v[0]][v[1] - 1] = visited [v[0]][v[1]] + 1;
                        } else if (isConveyer(arr, new int [] {v[0], v[1] - 1})) {
                            int [] conveyerLocation = new int [] {v[0], v[1] - 1};
                            while (true) {
                                if (arr [conveyerLocation[0]][conveyerLocation[1]] == 'W' || cameraView [conveyerLocation[0]][conveyerLocation[1]]) {
                                    break;
                                }
                                if (visited [conveyerLocation[0]][conveyerLocation[1]] == 0) {
                                    visited [conveyerLocation[0]][conveyerLocation[1]] = visited [v[0]][v[1]];
                                } else {
                                    break;
                                }
                                if (!isConveyer(arr, conveyerLocation)) {
                                    queue.add(conveyerLocation);
                                    visited [conveyerLocation[0]][conveyerLocation[1]] = visited [v[0]][v[1]] + 1;  
                                    break; 
                                }
                                switch (arr [conveyerLocation[0]][conveyerLocation[1]]) {
                                    case 'L':
                                        conveyerLocation[1]--;
                                        break;
                                    case 'R':
                                        conveyerLocation[1]++;
                                        break;
                                    case 'U':
                                        conveyerLocation[0]--;
                                        break;
                                    case 'D':
                                        conveyerLocation[0]++;
                                        break;
                                }
                            }
                        }
                    }
                }
            }
        }
        for (int [] target: targets) {
            /*if (cameraView[target[0]][target[1]]) {
                System.out.println(-1);
            } else {*/
                System.out.println(visited[target[0]][target[1]] - 1);
            /*}*/
        }
    }
    public static boolean isConveyer (char [][] arr, int [] location) {
        return arr [location[0]][location[1]] == 'L' || arr [location[0]][location[1]] == 'R' || arr [location[0]][location[1]] == 'U' || arr [location[0]][location[1]] == 'D';
    }
}