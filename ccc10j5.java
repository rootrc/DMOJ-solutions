import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int x1 = Integer.parseInt(st.nextToken()) - 1;
        int y1 = Integer.parseInt(st.nextToken()) - 1;
        st = new StringTokenizer(br.readLine());
        int x2 = Integer.parseInt(st.nextToken()) - 1;
        int y2 = Integer.parseInt(st.nextToken()) - 1;
        Queue <int []> queue = new LinkedList <>();
        queue.add(new int [] {x1, y1});
        int [][] visited = new int [8][8];
        while (!queue.isEmpty()) {
            int [] v = queue.poll();
            int x = v[0];
            int y = v[1];
            if (x == x2 && y == y2) {
                System.out.println(visited[x][y]);
                System.exit(0);
            }
            if (x + 1 < 8 && y + 2 < 8) {
                visited[x + 1][y + 2] = Math.max(visited[x + 1][y + 2], visited[x][y] + 1); 
                queue.add(new int [] {x + 1, y + 2});
            }
            if (x + 2 < 8 && y + 1 < 8) {
                visited[x + 2][y + 1] = Math.max(visited[x + 2][y + 1], visited[x][y] + 1); 
                queue.add(new int [] {x + 2, y + 1});
            }
            if (x - 1 >= 0 && y + 2 < 8) {
                visited[x - 1][y + 2] = Math.max(visited[x - 1][y + 2], visited[x][y] + 1); 
                queue.add(new int [] {x - 1, y + 2});
            }
            if (x - 2 >= 0 && y + 1 < 8) {
                visited[x - 2][y + 1] = Math.max(visited[x - 2][y + 1], visited[x][y] + 1); 
                queue.add(new int [] {x - 2, y + 1});
            }
            if (x + 1 < 8 && y - 2 >= 0) {
                visited[x + 1][y - 2] = Math.max(visited[x + 1][y - 2], visited[x][y] + 1); 
                queue.add(new int [] {x + 1, y - 2});
            }
            if (x + 2 < 8 && y - 1 >= 0) {
                visited[x + 2][y - 1] = Math.max(visited[x + 2][y - 1], visited[x][y] + 1);
                queue.add(new int [] {x + 2, y - 1});
            }
            if (x - 1 >= 0 && y - 2 >= 0) {
                visited[x - 1][y - 2] = Math.max(visited[x - 1][y - 2], visited[x][y] + 1); 
                queue.add(new int [] {x - 1, y - 2});
            }
            if (x - 2 >= 0 && y - 1 >= 0) {
                visited[x - 2][y - 1] = Math.max(visited[x - 2][y - 1], visited[x][y] + 1); 
                queue.add(new int [] {x - 2, y - 1});
            }
        }
    }
}