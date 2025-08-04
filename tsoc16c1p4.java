import java.io.*;
import java.util.*;

public class Test {
    static int row;
    static int col;
    static int [][] arr;
    static boolean [][] visited;
    static int count;
    static boolean hasMonkey = false;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));    
        StringTokenizer st = new StringTokenizer (br.readLine());
        row = Integer.parseInt(st.nextToken());
        col = Integer.parseInt(st.nextToken());
        arr = new int [row][col];
        visited = new boolean [row][col];
        for (int i = 0; i < row; i++) {
            String str = br.readLine();
            for (int j = 0; j < col; j++) {
                if (str.charAt(j) == '#') {
                    arr [i][j] = 1;
                } else if (str.charAt(j) == 'M') {
                    arr [i][j] = 2;
                }
            }
        }
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                if (!visited [i][j] && arr [i][j] != 1) {
                    dfs(i, j);
                    if (hasMonkey) {
                        count++;
                        hasMonkey = false;
                    }

                }
            }
        }
        System.out.println(count);
    }
    public static void dfs(int i, int j) {
        visited [i][j] = true;
        if (arr [i][j] == 2){
            hasMonkey = true;
        }
        if (i + 1 < row) {
            if (arr [i + 1][j] != 1 && !visited [i + 1][j]) {
                dfs (i + 1, j);
            }
        }
        if (i - 1 > 0) {
            if (arr [i - 1][j] != 1 && !visited [i - 1][j]) {
                dfs (i - 1, j);
            }
        }
        if (j + 1 < col) {
            if (arr [i][j + 1] != 1 && !visited [i][j + 1]) {
                dfs (i, j + 1);
            }
        }
        if (j - 1 > 0) {
            if (arr [i][j - 1] != 1 && !visited [i][j - 1]) {
                dfs (i, j - 1);
            }
        }
    }
}