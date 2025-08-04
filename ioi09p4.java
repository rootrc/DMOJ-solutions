import java.io.*;
import java.util.*;

public class Test {
    static int rows;
    static int cols;
    static int [][][][] memo;
    static int [][] prefix;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        rows = Integer.parseInt(st.nextToken());
        cols = Integer.parseInt(st.nextToken());
        int [][] arr = new int [rows][cols]; 
        for (int i = 0; i < rows; i++) {
            st = new StringTokenizer(br.readLine());
            for (int j = 0; j < cols; j++) {
                arr[i][j] = Integer.parseInt(st.nextToken());
            }
        }
        prefix = new int [rows + 1][cols + 1];
        for (int i = 1; i <= rows; i++) {
            for (int j = 1; j <= cols; j++) {
                prefix[i][j] = prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1] + arr[i - 1][j - 1];
            }
        }
        memo = new int [rows][cols][rows][cols];
        System.out.println(recurse(0, 0, rows, cols));
    }
    public static int recurse (int row, int col, int height, int length) {
        if (height == 1 && length == 1) {
            return 0;
        }
        if (memo [row][col][height - 1][length - 1] != 0) {
            return memo[row][col][height - 1][length - 1];
        }
        int min = Integer.MAX_VALUE;
        for (int i = 1; i < height; i++) {
            min = Math.min(min, prefix[row + height][col + length] - prefix[row][col + length] - prefix[row + height][col] + prefix[row][col] + recurse(row, col, i, length) + recurse(row + i, col, height - i, length));
        }
        for (int i = 1; i < length; i++) {
            min = Math.min(min, prefix[row + height][col + length] - prefix[row][col + length] - prefix[row + height][col] + prefix[row][col] + recurse(row, col, height, i) + recurse(row, col + i, height, length - i));
        }
        memo [row][col][height - 1][length - 1] = min;
        return min;
    }
}