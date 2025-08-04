import java.io.*;
import java.util.*;

public class Test {
    static ArrayList <Integer>[] adjList;
    static boolean visited;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        adjList = new ArrayList[N];
        for (int i = 0; i < N; i++) {
            adjList[i] = new ArrayList <>();
        }
        for (int i = 0; i < N - 1; i++) {
            adjList[Integer.parseInt(br.readLine()) - 1].add(i);
        }
        boolean [] visited = new boolean [N];
        visited [N - 1] = true;
        System.out.println(dfs(N - 1));
    }
    public static int dfs(int v) {
        if (adjList[v].size() == 0) {
            return 1;
        } 
        int count = 1;
        for (int i: adjList[v]) {
            count *= dfs(i) + 1;
        }
        return count;
    }
}