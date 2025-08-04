import java.io.*;
import java.util.*;

public class Test {
    static int N;
    static int [][] arr;
    static boolean [][] visited;
    static ArrayList <int []> topoOrder = new ArrayList <>();

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st;
        N = Integer.parseInt(br.readLine());
        arr = new int [N][N];
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            for (int j = 0; j < N; j++) {
                arr [i][j] = Integer.parseInt(st.nextToken());
            }
        }
        visited = new boolean [N][N];
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (!visited[i][j]) {
                    topoSort(i, j);
                }
            }
        }
        Collections.reverse(topoOrder);
        int max = 0;
        int [][] length = new int [N][N];
        for (int [] i: topoOrder) {
            int r = i [0];
            int c = i [1];
            if (r < N - 1) {
                if (arr[r + 1][c] > arr[r][c]) {
                    length[r + 1][c] = Math.max(length[r + 1][c], length[r][c] + 1);
                }
            }
            if (r > 0) {
                if (arr[r - 1][c] > arr[r][c]) {
                    length[r - 1][c] = Math.max(length[r - 1][c], length[r][c] + 1);
                }
            }
            if (c < N - 1) {
                if (arr[r][c + 1] > arr[r][c]) {
                    length[r][c + 1] = Math.max(length[r][c + 1], length[r][c] + 1);
                }
            }
            if (c > 0) {
                if (arr[r][c - 1] > arr[r][c]) {
                    length[r][c - 1] = Math.max(length[r][c - 1], length[r][c] + 1);
                }
            }
            max = Math.max(max, length[r][c]);
        }
        System.out.println(max);
    }
    public static void topoSort(int r, int c) {
        visited [r][c] = true;
        if (r < N - 1) {
            if (!visited[r + 1][c] && arr[r + 1][c] > arr[r][c]) {
                topoSort(r + 1, c);
            }
        }
        if (r > 0) {
            if (!visited[r - 1][c] && arr[r - 1][c] > arr[r][c]) {
                topoSort(r - 1, c);
            }
        }
        if (c < N - 1) {
            if (!visited[r][c + 1] && arr[r][c + 1] > arr[r][c]) {
                topoSort(r, c + 1);
            }
        }
        if (c > 0) {
            if (!visited[r][c - 1] && arr[r][c - 1] > arr[r][c]) {
                topoSort(r, c - 1);
            }
        }
        topoOrder.add(new int [] {r, c});
    }
}