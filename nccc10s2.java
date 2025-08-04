import java.io.*;
import java.util.*;

public class Test {
    static boolean [] visited;
    static ArrayList <Integer> [] adjList;
    static ArrayList <Integer> topoOrder = new ArrayList <>();
    @SuppressWarnings("unchecked")
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int K = Integer.parseInt(st.nextToken());
        adjList = new ArrayList[K];
        for (int i = 0; i < K; i++) {
            adjList[i] = new ArrayList <>();
        }
        String [] arr = new String [N];
        for (int i = 0; i < N; i++) {
            arr [i] = br.readLine();
        }
        for (int i = 0; i < K; i++) {
            for (int j = 0; j < K; j++) {
                if (i == j) {
                    continue;
                }
                boolean flag = true;
                for (String str: arr) {
                    if (str.indexOf(j + 65) != -1 && str.indexOf(i + 65) != -1) {
                        if (str.indexOf(j + 65) < str.indexOf(i + 65)) {
                            flag = false;
                            break;
                        }
                    } else {
                        flag = false;
                        break;
                    }
                }
                if (flag) {
                    adjList[i].add(j);
                }
            }
        }
        visited = new boolean [K];
        for (int i = 0; i < K; i++) {
            if (!visited[i]) {
                topoSort(i);
            }
        }
        Collections.reverse(topoOrder);
        int max = 0;
        int [] length = new int [K];
        for (int i: topoOrder) {
            for (int j: adjList[i]) {
                length [j] = Math.max(length[j], length[i] + 1);
            }
            max = Math.max(max, length[i]);
        }
        System.out.println(max + 1);
    }
    public static void topoSort(int v) {
        visited [v] = true;
        for (int i: adjList[v]) {
            if (!visited[i]) {
                topoSort(i);
            }
        }
        topoOrder.add(v);
    }
}