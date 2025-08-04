import java.io.*;
import java.util.*;

public class Test {
    static int N;
    static int [] arr;
    static int [][][] value;
    static int [][][][] dp1 = new int [4][4][4][4];
    static int [][][][] dp2 = new int [4][4][4][4];
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        N = Integer.parseInt(br.readLine());
        arr = new int [N];
        String str = br.readLine();
        for (int i = 0; i < N; i++) {
            switch (str.charAt(i)) {
                case 'M':
                    arr[i] = 0;
                    break;
                case 'F':
                    arr[i] = 1;
                    break;
                case 'B':
                    arr[i] = 2;
                    break;
            }
        }
        value = new int [3][4][4];
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                for (int k = 0; k < 3; k++) {
                    if (i == j && i == k) {
                        value[i][j][k] = 1;
                    } else if (i != j && i != k && j != k) {
                        value[i][j][k] = 3;
                    } else {
                        value[i][j][k] = 2;
                    }
                }
            }
        }
        for (int i = 0; i < 3; i++) {
            value[i][3][3] = 1;
            for (int j = 0; j < 3; j++) {
                if (i == j) {
                    value[i][j][3] = 1;
                } else {
                    value[i][j][3] = 2;
                }
            }
        }
        for (int i = N - 1; i >= 0; i--) {
            dp2 = dp1.clone();
            dp1 = new int [4][4][4][4];
            for (int a = 0; a < 4; a++) {
                for (int b = 0; b < 4; b++) {
                    for (int c = 0; c < 4; c++) {
                        for (int d = 0; d < 4; d++) {
                            dp1[a][b][c][d] = Math.max(dp2[arr[i]][a][c][d] + value[arr[i]][a][b], dp2[a][b][arr[i]][c] + value[arr[i]][c][d]);
                        }
                    }
                }
            }
        }
        System.out.println(dp1[3][3][3][3]);
    }
}