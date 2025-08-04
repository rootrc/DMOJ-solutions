import java.io.*;
import java.util.*;

public class Test {
    static int N;
    static HashMap <String, ArrayList <String>> adjList = new HashMap <>();
    static HashMap <String, Boolean> visited = new HashMap <>();
    static String target;
    @SuppressWarnings ("unchecked")
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));    
        N = Integer.parseInt(br.readLine());
        for (int i = 0; i < N; i++) {
            String link = br.readLine();
            adjList.put(link, new ArrayList<>());
            visited.put(link, false);
            while (true) {
                String str = br.readLine();
                if (str.equals("</HTML>")) {
                    break;
                }
                if (str.contains("HREF")) {
                    String output = "";
                    boolean isLink = false;
                    for (char j: str.toCharArray()) {
                        if (j == '"') {
                            if (isLink) {
                                isLink = false;
                                System.out.println("Link from " + link + " to " + output);
                                adjList.get(link).add(output);
                                output = "";
                            } else {
                                isLink = true;
                            }
                        } else if (isLink) {
                            output += j;
                        }
                    }
                }
            }
        }
        while (true) {
            String a = br.readLine();
            if (a.equals("The End")) {
                break;
            }
            target = br.readLine();
            for (String key: visited.keySet()) {
                visited.put(key, false);
            } 
            dfs(a);
            if (visited.get(target)) {
                System.out.println("Can surf from " + a + " to " + target + ".");
            } else {
                System.out.println("Can't surf from " + a + " to " + target + ".");    
            }
        }
    } 
    public static boolean dfs(String link) {
        visited.put(link, true);
        if (link.equals(target)) {
            return true;
        }
        for (String str: adjList.get(link)) {
            if (visited.containsKey(str)) {
                if (!visited.get(str)) {
                    dfs(str);
                }
            }
        }
        return false;
    }
}