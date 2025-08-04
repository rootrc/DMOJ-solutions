import java.io.*;
import java.util.*;

public class Test {
    static int N;
    static int M;
    static ArrayList <int []> [] adjList;
    @SuppressWarnings("unchecked")
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        N = Integer.parseInt(st.nextToken());
        M = Integer.parseInt(st.nextToken());
        adjList = new ArrayList [N];
        for (int i = 0; i < N; i++) {
            adjList [i] = new ArrayList<>();
        }
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken()) - 1;
            int b = Integer.parseInt(st.nextToken()) - 1;
            int w = Integer.parseInt(st.nextToken());
            adjList[a].add(new int [] {b, w, i + 1});
            adjList[b].add(new int [] {a, w, i + 1});
        }
        st = new StringTokenizer(br.readLine());
        int A = Integer.parseInt(st.nextToken()) - 1;
        int B = Integer.parseInt(st.nextToken()) - 1;
        long T = Long.parseLong(st.nextToken());
        if (A == B) {
            System.out.println(0);
            System.exit(0);
        }
        if (N <= 2000 && M <= 2000) {
            Queue <int []> queue = new LinkedList <>();
        queue.add(new int [] {A, 0});
        int [][] visited = new int [N][M + 1];
        for (int i = 0; i < N; i++) {
            for (int j = 0; j <= M; j++) {
                visited[i][j] = Integer.MAX_VALUE;
            }
        }
        visited [A][0] = 0;
            boolean [][] inQueue = new boolean [N][M + 1];
            int output = Integer.MAX_VALUE;
            while (!queue.isEmpty()) {
                int [] temp = queue.poll();
                int v = temp[0];
                int pass = temp[1];
                inQueue[v][pass] = false;
                for (int [] i: adjList[v]) {
                    int nextV = i[0];
                    int w = i[1];
                    int nextPass = Math.max(pass, i[2]);
                    if (nextPass >= output) continue;
                    if (visited[nextV][nextPass] > visited[v][pass] + w && visited[v][pass] + w < T) {
                        visited[nextV][nextPass] = visited[v][pass] + w;
                        if (!inQueue[nextV][nextPass]) {
                            queue.add(new int [] {nextV, nextPass});
                        }
                        if (nextV == B) {
                            output = Math.min(output, nextPass);
                        }
                    }
                }
            }
            if (output != Integer.MAX_VALUE) {
                System.out.println(output);
            } else {
                System.out.println(-1);
            }
            System.exit(0);
        }
        int l = 0;
        int r = M;
        while (r > l + 1) {
            int m = (l + r) / 2;
            if (process(A, B, T, m)) {
                r = m;
            } else {
                l = m;
            }
        }
        System.out.println(r);
    }
    public static boolean process (int A, int B, long T, int pass) {
        PriorityQueue <Integer> queue = new PriorityQueue <>();
        queue.add(A);
        long [] length = new long [N];
        for (int i = 0; i < N; i++) {
            length[i] = 1000000000000L;
        }
        boolean [] visited = new boolean [N];
        visited [A] = true;
        length [A] = 0;
        boolean [] inQueue = new boolean [N];
        while (!queue.isEmpty()) {
            int v = queue.poll();
            inQueue[v] = false;
            for (int [] i: adjList[v]) {
                int nextV = i[0];
                long w = i[1];
                int requirement = i[2];
                if (requirement > pass) continue;
                if (!visited[nextV] && length[nextV] > length[v] + w) {
                    length[nextV] = length[v] + w;
                    if (!inQueue[nextV]) {
                        queue.add(nextV);
                        visited[nextV] = true;
                        inQueue[nextV] = true;
                    }
                }
            }
        }
        if (length[B] < T) {
            return true;
        }
        return false;
    }
}