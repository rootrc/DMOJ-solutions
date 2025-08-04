import java.io.*;
import java.util.*;

public class Test {
    static int N;
    static ArrayList <Integer> [] adjList;
    static int count = 1;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer (br.readLine());
        N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        adjList = new ArrayList [N];
        for (int i = 0; i < N; i++) {
            adjList [i] = new ArrayList <>();
        }
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer (br.readLine());
            int a = Integer.parseInt(st.nextToken()) - 1;
            int b = Integer.parseInt(st.nextToken()) - 1;
            adjList [a].add(b);
            adjList [b].add(a);
        }
        process(-1, new boolean [N]);
        System.out.println(count);
    }
    public static void process(int index, boolean [] options) {
        for (int i = index + 1; i < N; i++) {
            if (!options[i]) {
                boolean [] temp = options.clone();
                for (int j: adjList[i]) {
                    temp[j] = true;
                }
                count++;
                process(i, temp);
            }
        }
    }
}