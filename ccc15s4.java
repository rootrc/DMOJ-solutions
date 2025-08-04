import java.io.*;
import java.util.*;

public class Test {
    @SuppressWarnings("unchecked")
    public static void main (String[] args) throws IOException {
        BufferedReader br=new BufferedReader (new InputStreamReader (System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int K = Integer.parseInt(st.nextToken());
        int N = Integer.parseInt(st.nextToken());
        ArrayList <int []> [] adjList = new ArrayList [N];
        for (int i = 0; i < N; i++) {
            adjList [i] = new ArrayList<>();
        }
        int M = Integer.parseInt(st.nextToken());
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken()) - 1;
            int b = Integer.parseInt(st.nextToken()) - 1;
            int t = Integer.parseInt(st.nextToken());
            int h = Integer.parseInt(st.nextToken());
            adjList[a].add(new int [] {b, t, h});
            adjList[b].add(new int [] {a, t, h});
        }
        st = new StringTokenizer(br.readLine());
        int A = Integer.parseInt(st.nextToken()) - 1;
        int B = Integer.parseInt(st.nextToken()) - 1;

        Queue <int []> queue = new LinkedList <>();
        queue.add(new int [] {A, 0});
        int [][] visited = new int [N][K];
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < K; j++) {
                visited[i][j] = Integer.MAX_VALUE;
            }
        }
        visited [A][0] = 0;
        while (!queue.isEmpty()) {
            int [] temp = queue.poll();
            int v = temp[0];
            int damage = temp[1];
            for (int [] i: adjList[v]) {
                int nextV = i[0];
                int t = i[1];
                int h = i[2];
                if (damage + h < K) {
                    if (visited [nextV][damage + h] > visited[v][damage] + t) {
                        visited [nextV][damage + h] = visited[v][damage] + t;
                        if (nextV != B) {
                            queue.add(new int [] {nextV, damage + h});
                        }
                    }
                }
            }
        }
        int min = Integer.MAX_VALUE;
        for (int i = 0; i < K; i++) {
            min = Math.min(min, visited[B][i]);
        }
        if (min != Integer.MAX_VALUE) {
            System.out.println(min);
        } else {
            System.out.println(-1);
        }
    }
}