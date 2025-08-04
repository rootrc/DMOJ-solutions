import java.io.*;
import java.util.*;

public class Test {
    @SuppressWarnings("unchecked")
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        int A = Integer.parseInt(st.nextToken()) - 1;
        int B = Integer.parseInt(st.nextToken()) - 1;
        ArrayList <int []> [] adjList = new ArrayList [N];
        ArrayList <int []> [] adjListReversed = new ArrayList [N];
        for (int i = 0; i < N; i++) {
            adjList[i] = new ArrayList <>();
            adjListReversed[i] = new ArrayList <>();
        }
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer(br.readLine());
            int X = Integer.parseInt(st.nextToken()) - 1;
            int Y = Integer.parseInt(st.nextToken()) - 1;
            int L = Integer.parseInt(st.nextToken());
            int C = Integer.parseInt(st.nextToken());
            adjList[X].add(new int [] {Y, L, C});
            adjListReversed[Y].add(new int [] {X, L, C});
        }
        PriorityQueue <Integer> queue = new PriorityQueue <>();
        queue.add(A);
        long [] visited = new long [N];
        for (int i = 0; i < N; i++) {
            visited[i] = 1000000000000000L; 
        }
        visited[A] = 0;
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
        queue.add(B);
        long [] visitedReversed = new long [N];
        for (int i = 0; i < N; i++) {
            visitedReversed[i] = 1000000000000000L; 
        }
        visitedReversed[B] = 0;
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
        TreeMap <Long, Integer> map = new TreeMap <>();
        for (int j = 0; j < N; j++) {
            for (int [] k: adjList[j]) {
                if (visited[j] != 1000000000000000L && visitedReversed[k[0]] != 1000000000000000L) {
                    if (map.containsKey(visited[j] + (long) k[1] + visitedReversed[k[0]])) {
                        map.put(visited[j] + (long) k[1] + visitedReversed[k[0]], map.get(visited[j] + (long) k[1] + visitedReversed[k[0]]) + k[2]);
                    } else {
                        map.put(visited[j] + (long) k[1] + visitedReversed[k[0]], k[2]);
                    }
                }
            }
        }
        long [] arr = new long [map.size() + 1];
        int [] prefix = new int [map.size() + 1];
        int index = 0;
        for (Map.Entry <Long, Integer> e: map.entrySet()) {
            arr [index + 1] = e.getKey();
            prefix [index + 1] = prefix [index] + e.getValue();
            index++;
        }
        int Q = Integer.parseInt(br.readLine());
        for (int i = 0; i < Q; i++) {
            int D = Integer.parseInt(br.readLine());
            int temp = Arrays.binarySearch(arr, D);
            if (temp >= 0) {
                System.out.println(prefix[temp]);
            } else {
                System.out.println(prefix[-temp - 2]);
            }
        }
        
    }
}