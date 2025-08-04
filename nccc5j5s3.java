import java.io.*;
import java.util.*;

public class Test {
    static int N;
    static ArrayList <Integer>[] adjList;
    static boolean [] visited;
    static int [] forbidden = new int [2];
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));    
        StringTokenizer st = new StringTokenizer (br.readLine());
        N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        adjList = new ArrayList [N];
        int [][] arr = new int [M][2];
        for (int i = 0; i < N; i++) {
            adjList [i] = new ArrayList <>();
        }
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer (br.readLine());
            int a = Integer.parseInt(st.nextToken()) - 1;
            int b = Integer.parseInt(st.nextToken()) - 1;
            arr [i][0] = a;
            arr [i][1] = b;
            adjList [a].add(b);
        }
        for (int i = 0; i < M; i++) {
            forbidden [0] = arr [i][0];
            forbidden [1] = arr [i][1];
            visited = new boolean [N];
            dfs(0);
            if (visited [N - 1]) {
                System.out.println("YES");
            } else {
                System.out.println("NO");
            }
        }
    }
    public static void dfs(int v) {
        visited [v] = true;
        if (v == N) {
            return;
        }
        for (int next: adjList[v]) {
            if (!visited[next] && !(forbidden [0] == v && forbidden [1] == next)) {
                dfs(next);
            }
        }
    }
}