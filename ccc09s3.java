import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        ArrayList <Integer>[] adjList = new ArrayList [50];
        for (int i = 1; i < 50; i++) {
            adjList [i] = new ArrayList <>();
        }
        adjList[1].add(6);adjList[2].add(6);adjList[3].add(4);adjList[3].add(5);adjList[3].add(6);
        adjList[3].add(15);adjList[4].add(3);adjList[4].add(5);adjList[4].add(6);adjList[5].add(3);
        adjList[5].add(3);adjList[5].add(4);adjList[5].add(6);adjList[6].add(1);adjList[6].add(2);
        adjList[6].add(3);adjList[6].add(4);adjList[6].add(5);adjList[6].add(7);adjList[7].add(6);
        adjList[7].add(8);adjList[8].add(7);adjList[8].add(9);adjList[9].add(8);adjList[9].add(10);
        adjList[9].add(12);adjList[10].add(9);adjList[10].add(11);adjList[11].add(10);
        adjList[11].add(12);adjList[12].add(9);adjList[12].add(11);adjList[12].add(13);
        adjList[13].add(12);adjList[13].add(14);adjList[13].add(15);adjList[14].add(13);
        adjList[15].add(3);adjList[15].add(13);adjList[16].add(17);adjList[16].add(18);
        adjList[17].add(16);adjList[17].add(18);adjList[18].add(16);adjList[18].add(17);
        while (true) {
            char command = br.readLine().charAt(0);
            if (command == 'q') {
                break;
            } 
            if (command == 'i') {
                int x = Integer.parseInt(br.readLine());
                int y = Integer.parseInt(br.readLine());
                adjList[x].add(y);
                adjList[y].add(x);
            } else if (command == 'd') {
                int x = Integer.parseInt(br.readLine());
                int y = Integer.parseInt(br.readLine());
                adjList[x].remove(Integer.valueOf(y));
                adjList[y].remove(Integer.valueOf(x));
            } else if (command == 'n') {
                int x = Integer.parseInt(br.readLine());
                System.out.println(adjList[x].size());
            } else if (command == 'f') {
                int x = Integer.parseInt(br.readLine());
                int count = 0;
                int [] visited  = new int [50];
                visited[x] = 1;
                Queue <Integer> queue = new LinkedList<>();
                queue.add(x);
                while (!queue.isEmpty()) {
                    int v = queue.poll();
                    for (int i: adjList[v]) {
                        if (visited[i] == 0) {
                            visited[i] = visited[v] + 1;
                            if (visited[i] == 3) {
                                if (!adjList[x].contains(i)) {
                                    count++;
                                }
                            } else if (visited[i] < 3) {
                                queue.add(i);
                            }
                        }
                    } 
                }
                System.out.println(count);
            } else if (command == 's') {
                int x = Integer.parseInt(br.readLine());
                int y = Integer.parseInt(br.readLine());
                int [] visited  = new int [50];
                visited[x] = 1;
                Queue <Integer> queue = new LinkedList<>();
                queue.add(x);
                while (!queue.isEmpty()) {
                    int v = queue.poll();
                    for (int i: adjList[v]) {
                        if (visited[i] == 0) {
                            queue.add(i);
                            visited[i] = visited[v] + 1;
                            if (i == y) {
                                break;
                            }
                        }
                    } 
                }
                if (visited[y] != 0) {
                    System.out.println(visited[y] - 1);
                } else {
                   System.out.println("Not connected");
                }
            }
        }   
    }
}