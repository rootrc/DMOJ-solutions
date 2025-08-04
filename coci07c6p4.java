import java.io.*;
import java.util.*;

public class Test {
    @SuppressWarnings("unchecked")
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        ArrayList <Integer> [] adjList = new ArrayList[N];
        int [][] times = new int [N][N];
        for (int i = 0; i < N; i++) {
            adjList[i] = new ArrayList<>();
        }
        st = new StringTokenizer(br.readLine());
        int A = Integer.parseInt(st.nextToken()) - 1;
        int B = Integer.parseInt(st.nextToken()) - 1;
        int K = Integer.parseInt(st.nextToken());
        int G = Integer.parseInt(st.nextToken());
        int [] georgeRoute = new int [G];
        st = new StringTokenizer(br.readLine());
        for (int i = 0; i < G; i++) {
            georgeRoute[i] = Integer.parseInt(st.nextToken()) - 1;
        }
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken()) - 1;
            int b = Integer.parseInt(st.nextToken()) - 1;
            int l = Integer.parseInt(st.nextToken());
            adjList[a].add(b);
            adjList[b].add(a);
            times[a][b] = l;
            times[b][a] = l;
        }
        ArrayList <Integer> list = new ArrayList <>();
        list.add(times[georgeRoute[0]][georgeRoute[1]]);
        for (int i = 1; i < G - 1; i++) {
            list.add(list.get(list.size() - 1) + times[georgeRoute[i]][georgeRoute[i + 1]]);
            
        }
        int [][] georgeTime = new int [list.get(list.size() - 1)][3];
        int previous = 0;
        for (int i = 0; i < list.size(); i++) {
            for (int j = previous; j < list.get(i); j++) {
                georgeTime[j] = new int [] {georgeRoute[i], georgeRoute[i + 1], 2 * list.get(i) - j - previous};
            }
            previous = list.get(i);
        }
        Queue <Integer> queue = new LinkedList <>();
        queue.add(A);
        int [] visited = new int [N];
        for (int i = 0; i < N; i++) {
            visited[i] = 1000000000;
        }
        visited[A] = 0;
        while (!queue.isEmpty()) {
            int v = queue.poll();
            for (int i: adjList[v]) {
                if (visited[v] + K < georgeTime.length) {
                    int [] data = georgeTime[visited[v] + K];
                    if ((data[0] == i && data[1] == v) || (data[0] == v && data[1] == i)) {
                        if (visited[i] >= visited[v] + data[2]) {
                            visited[i] = visited[v] + data[2];
                            queue.add(i);
                        }
                        continue;
                    }
                } 
                if (visited[i] >= visited[v] + times[v][i]) {
                    visited[i] = visited[v] + times[v][i];
                    queue.add(i);
                }
            }
        }
        System.out.println(visited[B]);
    }
}