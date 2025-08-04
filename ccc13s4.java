import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));    
        StringTokenizer st = new StringTokenizer (br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        ArrayList <Integer>[] adjList = new ArrayList[N];
        boolean [] visited = new boolean [N];
        for (int i = 0; i < N; i++) {
            adjList [i] = new ArrayList <>();
        }
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer (br.readLine());
            adjList [Integer.parseInt(st.nextToken()) - 1].add(Integer.parseInt(st.nextToken()) - 1);
        }
        st = new StringTokenizer (br.readLine());
        int p = Integer.parseInt(st.nextToken()) - 1;
        int q = Integer.parseInt(st.nextToken()) - 1;
        boolean output = false;
        Deque <Integer> deque = new LinkedList <>();
        deque.add(p);
        visited [p] = true;
        while (!deque.isEmpty()) {
            int v = deque.pollLast();
            if (v == q) {
                break;
            }
            for (int i: adjList[v]) {
                if (!visited[i]) {
                    deque.addLast(i);
                    visited[i] = true;
                }
            }
        }
        if (visited[q] && !output) {
            System.out.println("yes");
            output = true;
        }
        visited = new boolean [N];
        deque.add(q);
        visited [q] = true;
        while (!deque.isEmpty()) {
            int v = deque.pollLast();
            if (v == p) {
                break;
            }
            for (int i: adjList[v]) {
                if (!visited[i]) {
                    deque.addLast(i);
                    visited[i] = true;
                }
            }
        }
        if (visited[p] && !output) {
            System.out.println("no");
            output = true;
        }
        if (!output) {
            System.out.println("unknown");
            output = true;
        }
    }
}