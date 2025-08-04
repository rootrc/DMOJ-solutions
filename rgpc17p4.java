import java.io.*;
import java.util.*;

public class Test {
    static int N;
    static int [] visited;
    static ArrayList <int[]> [] adjList;
    static ArrayList <Integer> topoOrder = new ArrayList <>();
    @SuppressWarnings("unchecked")
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        adjList = new ArrayList[N];
        for (int i = 0; i < N; i++) {
            adjList[i] = new ArrayList <>();
        }
        String [] arr = new String [N];
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer(br.readLine());
            adjList[Integer.parseInt(st.nextToken()) - 1].add(new int [] {Integer.parseInt(st.nextToken()) - 1, Integer.parseInt(st.nextToken())});
        }
        visited = new int [N];
        if (!topoSort(0)) {
            System.out.println(-1);
            System.exit(0);
        }
        Collections.reverse(topoOrder);
        int pointMax = 0;
        int [] length = new int [N];
        int [] points = new int [N];
        points [0] = 1;
        for (int i: topoOrder) {
            for (int [] j: adjList[i]) {
                if (length[i] + j[1] > length[j[0]]) {
                    length [j[0]] = length[i] + j[1];
                    points [j[0]] = points[i] + 1;
                } else if (length[i] + j[1] == length[j[0]]) {
                    points[j[0]] = Math.max(points[j[0]], points[i] + 1);
                }
            } 
        }
        System.out.print(length [N - 1]);
        System.out.println(" " + points[N - 1]);
    }
    public static boolean topoSort(int v) {
        visited [v] = 1;
        for (int [] i: adjList[v]) {
            if (visited[i[0]] == 0) {
                if (!topoSort(i[0])) {
                    return false;
                }
            } else if (visited[i[0]] == 1) {
                return false;
            }
        }
        topoOrder.add(v);
        visited [v] = 2;
        return true;
    }
}