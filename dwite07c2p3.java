import java.io.*;
import java.util.*;

public class Test {
    static int row;
    static int col;
    static char [][] arr;
    static boolean [][] visited;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));    
        row = Integer.parseInt(br.readLine());
        col = Integer.parseInt(br.readLine());
        arr = new char [row][col];
        visited = new boolean [row][col];
        for (int i = 0; i < row; i++) {
            String str = br.readLine();
            for (int j = 0; j < col; j++) {
                arr [i][j] = str.charAt(j);
            }
        }
        int [] rooms = new int [5];
        int count = 0;
        char room = '_';
        for (int r = 0; r < row; r++) {
            for (int c = 0; c < col; c++) {
                if (!visited [r][c] && arr [r][c] != '#') {
                    count = 0;
                    room = '_';
                    Deque <int []> deque = new LinkedList <>();
                    deque.addLast(new int [] {r, c});
                    visited [r][c] = true;
                    while (!deque.isEmpty()) {
                        int [] temp = deque.pollLast();
                        int i = temp [0];
                        int j = temp [1];
                        if (Character.isDigit(arr[i][j])) {
                            room = arr [i][j];
                        }
                        count ++;
                        if (i + 1 < row) {
                            if (arr [i + 1][j] != '#' && !visited [i + 1][j]) {
                                deque.addLast(new int [] {i + 1, j});
                                visited [i + 1][j] = true;
                            }
                        }
                        if (i - 1 >= 0) {
                            if (arr [i - 1][j] != '#' && !visited [i - 1][j]) {
                                deque.addLast(new int [] {i - 1, j});
                                visited [i - 1][j] = true;
                            }
                        }
                        if (j + 1 < col) {
                            if (arr [i][j + 1] != '#' && !visited [i][j + 1]) {
                                deque.addLast(new int [] {i, j + 1});
                                visited [i][j + 1] = true;
                            }
                        }
                        if (j - 1 >= 0) {
                            if (arr [i][j - 1] != '#' && !visited [i][j - 1]) {
                                deque.addLast(new int [] {i, j - 1});
                                visited [i][j - 1] = true;
                            }
                        }
                    }
                }
                if (room != '_') {
                    rooms [Integer.parseInt(String.valueOf(room)) - 1] = count;
                }
            }
        }
       for (int i = 0; i < 5; i++) {
            System.out.println(rooms [i]);
       }
    }

}