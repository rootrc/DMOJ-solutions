import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer ("");
        for (int j = 0; j < 5; j++) {
            ArrayList <Integer>[] adjList = new ArrayList [100]; 
            for (int i = 0; i < 100; i++) {
                adjList [i] = new ArrayList <>(); 
            }
            int n = Integer.parseInt(br.readLine());
            for (int i = 0; i < n; i++) {
                st = new StringTokenizer (br.readLine());
                int a = Integer.parseInt(st.nextToken()) - 1;
                int b = Integer.parseInt(st.nextToken()) - 1;
                adjList [a].add(b);
                adjList [b].add(a);
            }
            Queue <Integer> queue = new LinkedList <>();
            queue.add(1);
            int [] visited = new int [100];
            visited [0] = 1;
            visited [1] = 1;
            while (!queue.isEmpty()) {
                int v = queue.poll();
                for (int i: adjList[v]) {
                    if (visited[i] == 0) {
                        visited [i] = visited[v] + 1;
                        if (visited[i] != 3) {
                            queue.add(i);
                        }
                    }
                }
            }
            String output = "";
            for (int i: adjList[0]) {
                if (visited[i] == 0) {
                    output += (i + 1) + " ";
                }
            }
            if (output.equals("")) {
                System.out.println("none");
            } else {
                System.out.println(output.substring(0, output.length() - 1));
            }
        }
    }
}