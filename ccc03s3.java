import java.io.*;
import java.util.*;

public class Test {
    static int row;
    static int col;
    static boolean [][] arr;
    static boolean [][] visited;
    static int count;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));    
        int N = Integer.parseInt(br.readLine());
        row = Integer.parseInt(br.readLine());
        col = Integer.parseInt(br.readLine());
        arr = new boolean [row][col];
        visited = new boolean [row][col];
        for (int i = 0; i < row; i++) {
            String str = br.readLine();
            for (int j = 0; j < col; j++) {
                if (str.charAt(j) == 'I') {
                    arr [i][j] = true;
                }
            }
        }
        ArrayList <Integer> list = new ArrayList <>();
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                if (!visited [i][j] && !arr [i][j]) {
                    count = 0;
                    dfs(i, j);
                    list.add(count);
                }
            }
        }
        Collections.sort(list);
        count = 0;
        for (int i = list.size() - 1; i >= 0; i--) {
            if (N < list.get(i)) {
                break;
            }
            N -= list.get(i);
            count ++;
        }
        if (count != 1) {
            System.out.println(count + " rooms, " + N + " square metre(s) left over");
        } else {
            System.out.println("1 room, " + N + " square metre(s) left over");
        }
    }
    public static void dfs(int i, int j) {
        visited [i][j] = true;
        count++;
        if (i + 1 < row) {
            if (!arr [i + 1][j] && !visited [i + 1][j]) {
                dfs (i + 1, j);
            }
        }
        if (i - 1 > 0) {
            if (!arr [i - 1][j] && !visited [i - 1][j]) {
                dfs (i - 1, j);
            }
        }
        if (j + 1 < col) {
            if (!arr [i][j + 1] && !visited [i][j + 1]) {
                dfs (i, j + 1);
            }
        }
        if (j - 1 > 0) {
            if (!arr [i][j - 1] && !visited [i][j - 1]) {
                dfs (i, j - 1);
            }
        }
    }
}