import java.io.*;
import java.util.*;

public class Test {
    @SuppressWarnings("unchecked")
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        ArrayList <int []> [] adjList = new ArrayList [N];
        ArrayList <int []> [] adjListReversed = new ArrayList [N];
        for (int i = 0; i < N; i++) {
            adjList[i] = new ArrayList<>();
            adjListReversed[i] = new ArrayList<>();
        }
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken()) - 1;
            int b = Integer.parseInt(st.nextToken()) - 1;
            int k = Integer.parseInt(st.nextToken());
            adjList[a].add(new int [] {b, k});
            adjListReversed[b].add(new int [] {a, k});
        }
        Queue <Integer> queue = new LinkedList <>();
        queue.add(0);
        int [] visited = new int [N];
        for (int i = 1; i < N; i++) {
            visited[i] = 1000000000; 
        }
        while (!queue.isEmpty()) {
            int v = queue.poll();
            for (int [] i: adjList[v]) {
                int nextV = i[0];
                int w = i[1];
                if (visited[nextV] > visited[v] + w) {
                    visited[nextV] = visited[v] + w;
                    queue.add(nextV);
                }
            }
        }
        queue.add(N - 1);
        int [] visitedReversed = new int [N];
        for (int i = 0; i < N - 1; i++) {
            visitedReversed[i] = 1000000000; 
        }
        while (!queue.isEmpty()) {
            int v = queue.poll();
            for (int [] i: adjListReversed[v]) {
                int nextV = i[0];
                int w = i[1];
                if (visitedReversed[nextV] > visitedReversed[v] + w) {
                    visitedReversed[nextV] = visitedReversed[v] + w;
                    queue.add(nextV);
                }
            }
        }
        int D = Integer.parseInt(br.readLine());
        int min = Integer.MAX_VALUE;
        if (visited[N - 1] != 1000000000) {
            min = visited[N - 1];
        }
        for (int i = 0; i < D; i++) {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken()) - 1;
            int b = Integer.parseInt(st.nextToken()) - 1;
            int k = Integer.parseInt(st.nextToken());
            if (visited[a] != 1000000000 && visitedReversed[b] != 1000000000) {
                min = Math.min(min, visited[a] + k + visitedReversed[b]);
            }
        }
        if (min != Integer.MAX_VALUE) {
            System.out.println(min);
        } else {
            System.out.println(-1);
        }
    }
}