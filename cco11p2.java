import java.io.*;
import java.util.*;

public class Test {
    @SuppressWarnings("unchecked")
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        int S = Integer.parseInt(br.readLine());
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int E = Integer.parseInt(st.nextToken());
        ArrayList <int []> [] adjList = new ArrayList [N];
        for (int i = 0; i < N; i++) {
            adjList [i] = new ArrayList<>();
        }
        for (int i = 0; i < E; i++) {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken());
            int b = Integer.parseInt(st.nextToken());
            int d = Integer.parseInt(st.nextToken());
            int u = Integer.parseInt(st.nextToken());
            adjList[a].add(new int [] {b, d, d * u});
            adjList[b].add(new int [] {a, d, d * u});
        }
        Queue <int []> queue = new LinkedList <>();
        queue.add(new int [] {0, 0});
        int [][] visited = new int [N][S + 1];
        for (int i = 0; i < N; i++) {
            for (int j = 0; j <= S; j++) {
                visited[i][j] = Integer.MAX_VALUE;
            }
        }
        visited [0][0] = 0;
        boolean [][] inQueue = new boolean [N][S + 1];
        int output = Integer.MAX_VALUE;
        while (!queue.isEmpty()) {
            int [] temp = queue.poll();
            int v = temp[0];
            int exposure = temp[1];
            inQueue [v][exposure] = false;
            for (int [] i: adjList[v]) {
                int nextV = i[0];
                int t = i[1];
                int h = i[2];
                if (exposure + h <= S && visited[v][exposure] + t <= output) {
                    if (visited [nextV][exposure + h] > visited[v][exposure] + t) {
                        visited [nextV][exposure + h] = visited[v][exposure] + t;
                        if (!inQueue[nextV][exposure + h]) {
                            if (nextV != N - 1) {
                                queue.add(new int [] {nextV, exposure + h});
                                inQueue [nextV][exposure + h] = true;
                            } else {
                                output = Math.min(output, visited[v][exposure] + t);
                            }
                        }
                    }
                }   
            }
        }
        if (output != Integer.MAX_VALUE) {
            System.out.println(output);
        } else {
            System.out.println(-1);
        }
    }
}