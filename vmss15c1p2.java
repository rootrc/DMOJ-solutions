import java.io.*;
import java.util.*;

public class Test {
    static int row;
    static int col;
    static boolean [][] arr;
    static boolean [][] visited;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));    
        StringTokenizer st = new StringTokenizer(br.readLine());
        row = Integer.parseInt(st.nextToken());
        col = Integer.parseInt(st.nextToken());
        arr = new boolean [row][col];
        visited = new boolean [row][col];
        for (int i = 0; i < row; i++) {
            String str = br.readLine();
            for (int j = 0; j < col; j++) {
                if (str.charAt(j) == 'X') {
                    arr [i][j] = true;
                }
            }
        }
        int count = 0;
        for (int r = 0; r < row; r++) {
            for (int c = 0; c < col; c++) {
                if (!visited [r][c] && !arr [r][c]) {
                    count ++;
                    Deque <int []> deque = new LinkedList <>();
                    deque.addLast(new int [] {r, c});
                    while (!deque.isEmpty()) {
                        int [] temp = deque.pollLast();
                        int i = temp [0];
                        int j = temp [1];
                        visited [i][j] = true;
                        if (i + 1 < row) {
                            if (!arr [i + 1][j] && !visited [i + 1][j]) {
                                deque.addLast(new int [] {i + 1, j});
                            }
                        }
                        if (i - 1 >= 0) {
                            if (!arr [i - 1][j] && !visited [i - 1][j]) {
                                deque.addLast(new int [] {i - 1, j});
                            }
                        }
                        if (j + 1 < col) {
                            if (!arr [i][j + 1] && !visited [i][j + 1]) {
                                deque.addLast(new int [] {i, j + 1});
                            }
                        }
                        if (j - 1 >= 0) {
                            if (!arr [i][j - 1] && !visited [i][j - 1]) {
                                deque.addLast(new int [] {i, j - 1});
                            }
                        }
                    }
                }
            }
        }
        System.out.println(count);
    }

}