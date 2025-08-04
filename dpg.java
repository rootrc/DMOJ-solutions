import java.io.*;
import java.util.*;

public class Test {
    static int N, M;
    static ArrayList <Integer>[] adjList;
    static boolean [] visited;
    static ArrayList <Integer> topoOrder = new ArrayList <>();
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        N = Integer.parseInt(st.nextToken());
        M = Integer.parseInt(st.nextToken());
        adjList = new ArrayList[N];
        for (int i = 0; i < N; i++) {
            adjList[i] = new ArrayList<>();
        }
        visited = new boolean[N];
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer(br.readLine());
            adjList[Integer.parseInt(st.nextToken()) - 1].add(Integer.parseInt(st.nextToken()) - 1);
        }
        for (int i = 0; i < N; i++) {
            if (!visited[i]) {
                topoSort(i);
            }
        }
        Collections.reverse(topoOrder);
        int [] length = new int [N];
        int max = 0;
        for (int v: topoOrder) {
            for (int i: adjList[v]) {
                length[i] = Math.max(length[i], length[v] + 1);
                max = Math.max(max, length[i]);
            }
        }
        System.out.println(max);
    }
    public static void topoSort(int v) {
        visited[v] = true;
        for (int i: adjList[v]) {
            if (!visited[i]) {
                topoSort(i);
            }
        }
        topoOrder.add(v);
    }
}