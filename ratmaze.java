import java.io.*;
import java.util.*;

public class Test {
    static int N;
    static int [][] arr;
    static boolean [][] visited;

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer("");        
        N = Integer.parseInt(br.readLine());
        arr = new int [N][N];
        visited = new boolean [N][N];
        visited [0][0] = true;
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            for (int j = 0; j < N; j++) {
                arr [i][j] = Integer.parseInt(st.nextToken());
            }
        }
        dfs(new int [] {0, 0});
        if (visited [N - 1][N - 1]) {
            System.out.println("yes");
        } else {
            System.out.println("no");
        }
    } 
    public static boolean dfs(int [] location) {
        visited [location [0]][location [1]] = true;
        if (location [0] == N - 1 && location [1] == N - 1) {
            return true;
        }
        if (location [0] < N - 1) {
            if (!visited [location [0] + 1][location [1]] && arr [location [0] + 1][location [1]] == 0) {
                dfs(new int [] {location [0] + 1, location [1]});
            }
        }
        if (location [0] > 0) {
            if (!visited [location [0] - 1][location [1]] && arr [location [0] - 1][location [1]] == 0) {
                dfs(new int [] {location [0] - 1, location [1]});
            }
        }
        if (location [1] < N - 1) {
            if (!visited [location [0]][location [1] + 1] && arr [location [0]][location [1] + 1] == 0) {
                dfs(new int [] {location [0], location [1] + 1});
            }
        }
        if (location [1] > 0) {
            if (!visited [location [0]][location [1] - 1] && arr [location [0]][location [1] - 1] == 0) {
                dfs(new int [] {location [0], location [1] - 1});
            }
        }
        return false;
    }
}