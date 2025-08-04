import java.io.*;
import java.util.*;

public class Test {
    static ArrayList <int []> [] adjList;
    @SuppressWarnings("unchecked")
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        adjList = new ArrayList[N];
        for (int i = 0; i < N; i++) {
            adjList[i] = new ArrayList<>();
        }
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken()) - 1;
            int b = Integer.parseInt(st.nextToken()) - 1;
            int l = Integer.parseInt(st.nextToken());
            adjList[a].add(new int [] {b, l});
        }
        Queue <Integer> queue = new LinkedList <>();
        queue.add(0);
        int [] visited = new int [N];
        int [] visited2 = new int [N];
        visited2[0] = 1000000000;
        for (int i = 1; i < N; i++) {
            visited[i] = 1000000000;
            visited2[i] = 1000000000;
        }
        while (!queue.isEmpty()) {
            int v = queue.poll();
            for (int [] i: adjList[v]) {
                int nextV = i[0];
                int w = i[1];
                if (visited[nextV] > visited[v] + w) {
                    visited2[nextV] = visited[nextV];
                    visited[nextV] = visited[v] + w;
                    queue.add(nextV);
                } 
                if (visited[nextV] < visited[v] + w && visited2[nextV] > visited[v] + w) {
                    visited2[nextV] = visited[v] + w;
                    queue.add(nextV);
                }
                if (visited2[nextV] > visited2[v] + w) {
                    visited2[nextV] = visited2[v] + w;
                    queue.add(nextV);
                }
            }
        }
        if (visited2[N - 1] != 1000000000) {
            System.out.println(visited2[N - 1]);
        } else {
            System.out.println(-1);
        }
    }
}