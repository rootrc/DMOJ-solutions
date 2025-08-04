import java.io.*;
import java.util.*;

public class Test {
    @SuppressWarnings ("unchecked")
    static ArrayList <Integer>[] adjList = new ArrayList [26];
    static boolean [] visited;
    static HashSet <String> roads = new HashSet <>();
    static int [] bombed;
    static {
        for (int i = 0; i < 26; i++) {
            adjList[i] = new ArrayList <>();
        }
    }
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));    
        while (true) {
            String str = br.readLine();
            if (str.equals("**")) {
                break;
            } 
            adjList[str.charAt(0) - 65].add(str.charAt(1) - 65);
            adjList[str.charAt(1) - 65].add(str.charAt(0) - 65);
            roads.add(str);
        }
        int count = 0;
        for (int i = 0; i < 26; i++) {
            ArrayList <Integer> list = adjList[i];
            for (int j: list) {
                bombed = new int [] {i, j}; 
                visited = new boolean [26];
                dfs(0);
                if (!visited[1]) {
                    String str = String.valueOf((char) (bombed [0] + 65)) + ((char) (bombed [1] + 65));
                    if (roads.contains(str)) {
                        System.out.println(str);
                        count++;
                    }
                }
            }
        }
        System.out.println("There are " + count + " disconnecting roads.");
    }
    public static void dfs(int v) {
        visited [v] = true;
        for (int i: adjList[v]) {
            if (!visited[i] && !((v == bombed [0] && i == bombed [1]) || (v == bombed [1] && i == bombed [0]))) {
                dfs(i);
            }
        }
    }
}