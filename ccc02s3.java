import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int row = Integer.parseInt(br.readLine());
        int col = Integer.parseInt(br.readLine());
        char [][] arr = new char [row][col];
        for (int i = 0; i < row; i++) {
            String str = br.readLine();
            for (int j = 0; j < col; j++) {
                arr[i][j] = str.charAt(j);
            }
        }
        int M = Integer.parseInt(br.readLine());
        char [] moves = new char [M];
        for (int i = 0; i < M; i++) {
            moves[i] = br.readLine().charAt(0);
        }
        HashSet <List<Integer>> [] paths = new HashSet[4];
        Integer [][] end = new Integer [4][2];
        int [][] minMax = new int [4][4];
        for (int i = 0; i < 4; i++) {
            paths[i] = new HashSet <>();
            minMax[i][0] = 0;
            minMax[i][1] = 0;
            minMax[i][2] = 0;
            minMax[i][3] = 0;
            Integer [] location = new Integer [2];
            location[0] = 0;
            location[1] = 0;
            int direction = i;
            paths[i].add(Arrays.asList(location));
            end[i] = location.clone();
            for (int l = 0; l < M; l++) {
                switch (moves[l]) {
                    case 'F':
                        switch (direction) {
                            case 0:
                                location[1] --;
                                break;
                            case 1:
                                location[0] ++;
                                break;
                            case 2:
                                location[1] ++;
                                break;
                            case 3:
                                location[0] --;
                                break;
                        }
                        paths[i].add(Arrays.asList(location.clone()));
                        minMax[i][0] = Math.min(minMax[i][0], location[0]);
                        minMax[i][1] = Math.max(minMax[i][1], location[0]);
                        minMax[i][2] = Math.min(minMax[i][2], location[1]);
                        minMax[i][3] = Math.max(minMax[i][3], location[1]);
                        end[i] = location.clone();
                        break;
                    case 'R':
                        if (direction != 3) {
                            direction++;
                        } else {
                            direction = 0;
                        }
                        break;
                    case 'L':
                        if (direction != 0) {
                            direction --;
                        } else {
                            direction = 3;
                        }
                }
            }
        }
        for (int k = 0; k < 4; k++) {
            for (int i = 0 - minMax[k][2]; i < row - minMax[k][3]; i++) {
                for (int j = 0 - minMax[k][0]; j < col - minMax[k][1]; j++) {
                    if (arr[i][j] != 'X') {
                        boolean output = true;
                        for (List<Integer> l: paths[k]) {
                            if (arr[l.get(1)+ i][l.get(0) + j] == 'X') {
                                output = false;
                                break;
                            }
                        }
                        if (output) {
                            arr[end[k][1] + i][end[k][0] + j] = '*';
                        }   
                    }
                }
            }
        }
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                System.out.print(arr[i][j]);
            }
            System.out.println();
        }
    }
}