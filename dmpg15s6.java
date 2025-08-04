import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        HashMap <String, Integer> map = new HashMap <>();
        for (int i = 0; i < N; i++) {
            map.put(br.readLine(), i);
        }
        double [][] weight = new double [N][N];
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer(br.readLine());
            int a = map.get(st.nextToken());
            int b = map.get(st.nextToken());
            weight[a][b] = Math.max(weight[a][b], Double.parseDouble(st.nextToken()));
        }
        double [] amount = new double [N];
        amount [map.get("APPLES")] = 1;
        Queue <Integer> queue = new LinkedList <>();
        queue.add(map.get("APPLES"));
        while (!queue.isEmpty()) {
            int v = queue.poll();
            double w = amount[v];
            for (int nextV = 0; nextV < N; nextV++) {
                if (weight[v][nextV] != 0) {
                    double value = Math.round(w * weight[v][nextV] * 10000000000L) / 10000000000.0;
                    if (value > amount[nextV]) {
                        amount[nextV] = value;
                        queue.add(nextV);
                        if (nextV == map.get("APPLES")) {
                            System.out.println("YA");
                            System.exit(0);
                        }
                    }
                }
            }
        }
        System.out.println("NAW");
    }
}