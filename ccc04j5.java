import java.io.*;
import java.util.*;

public class Test {
    static int [] pow;
    static boolean [][] arr;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int L = Integer.parseInt(st.nextToken());
        int N = Integer.parseInt(st.nextToken());
        int x = Integer.parseInt(st.nextToken());
        arr = new boolean [N + 1][N + 1];
        for (int i = 0; i <= N; i++) {
            arr [i][0] = true;
        }
        pow = new int [L + 1];
        pow [0] = N;
        for (int i = 0; i < L; i++) {
            pow[i + 1] = pow[i] / 3;
        }
        for (int i = 0; i < L; i++) {
            for (int j = 0; j < N; j+= pow[i]) {
                for (int k = 0; k < N; k+= pow[i]) {
                    boolean NW = arr [j][k + pow[i]];
                    boolean NE = arr [j + pow[i]][k + pow[i]];
                    boolean SE = arr [j + pow[i]][k];
                    boolean SW = arr [j][k];
                    if (SE && SW && !NW && !NE) {
                        down(i, j, k);
                    }
                    if (SE && SW && !NW && NE) {
                        down(i, j, k);
                        right(i, j, k);
                    }
                    if (SE && SW && NW && !NE) {
                        down(i, j, k);
                        left(i, j, k);
                    }
                    if (SE && SW && NW && NE && arr [j][k + pow[i]/2] && arr [j + pow[i]/2][k + pow[i]] && arr [j + pow[i]][k + pow[i]/2] && arr [j + pow[i]/2][k]) {
                        down(i, j, k);
                        left(i, j, k);
                        right(i, j, k);
                        up(i, j, k);
                    }
                }
            }
        }
        /*int [][] output = new int [N + 1][N + 1];
        for (int i = 0; i <= N; i++) {
            for (int j = 0; j <= N; j++) {
                if (arr[j][i]) {
                    output[i][j] = 1; 
                }
            }
        }
        for (int i = N - 1; i >= 0; i--) {
            System.out.println(Arrays.toString(output[i]));
        }*/
        for (int i = 0; i < N; i++) {
            if (arr [x][i]) {
                System.out.print(i + 1 + " ");
            }
        }

    }  
    public static void down(int i, int j, int k) {
        for (int l = j + pow[i] / 3; l <= j + 2 * pow[i] / 3; l++) {
            arr[l][k] = false;
            arr[l][k + pow[i]/3] = true;
        }
        for (int l = k; l <= k + pow[i] / 3; l++) {
            arr[j + pow[i] / 3][l] = true;
            arr[j + 2 * pow[i] / 3][l] = true;
        }
    }
    public static void left(int i, int j, int k) {
        for (int l = k + pow[i] / 3; l <= k + 2 * pow[i] / 3; l++) {
            arr[j][l] = false;
            arr[j + pow[i] / 3][l] = true;
        }
        for (int l = j; l <= j + pow[i] / 3; l++) {
            arr[l][k + pow[i] / 3] = true;
            arr[l][k + 2 * pow[i] / 3] = true;
        }
    }
    public static void right(int i, int j, int k) {
        for (int l = k + pow[i] / 3; l <= k + 2 * pow[i] / 3; l++) {
            arr[j + pow[i]][l] = false;
            arr[j + 2 * pow[i] / 3][l] = true;
        }
        for (int l = j + 2 * pow[i] / 3; l <= j + pow[i]; l++) {
            arr[l][k + pow[i] / 3] = true;
            arr[l][k + 2 * pow[i] / 3] = true;
        }
    }
    public static void up(int i, int j, int k) {
        for (int l = j + pow[i] / 3; l <= j + 2 * pow[i] / 3; l++) {
            arr[l][k + pow[i]] = false;
            arr[l][k + 2 * pow[i] / 3] = true;
        }
        for (int l = k + 2 * pow[i] / 3; l <= k + pow[i]; l++) {
            arr[j + pow[i] / 3][l] = true;
            arr[j + 2 * pow[i] / 3][l] = true;
        }
    }
}