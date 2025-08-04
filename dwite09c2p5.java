import java.io.*;
import java.util.*;

public class Test {
    @SuppressWarnings("unchecked")
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));    
        int rows = Integer.parseInt(br.readLine());
        int cols = Integer.parseInt(br.readLine());
        char [][] arr = new char [rows][cols];
        for (int i = 0; i < rows; i++) {
            String str = br.readLine();
            for (int j = 0; j < cols; j++) {
                arr [i][j] = str.charAt(j);
            }
        }
        boolean [][] visited = new boolean [rows][cols];
        int [] points = new int [5];
        int [] entrances = new int [10];
        int [] exits = new int [10];
        int rooms = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (!visited[i][j] && arr[i][j] != '#') {
                    Deque <int []> deque = new LinkedList <>();
                    deque.addLast(new int [] {i, j});
                    visited [i][j] = true;
                    rooms++;
                    while (!deque.isEmpty()) {
                        int [] v = deque.pollLast();
                        int r = v[0];
                        int c = v[1];
                        if (arr[r][c] != '.') {
                            if (96 < arr[r][c] && arr[r][c] < 107) {
                                entrances[arr[r][c] - 97] = rooms;
                            } else if (64 < arr[r][c] && arr[r][c] < 75) {
                                exits[arr[r][c] - 65] = rooms;
                            } else {
                                points[arr[r][c] - 49] = rooms - 1;
                            }
                        }
                        if (r > 0) {
                            if (!visited[r - 1][c] && arr[r - 1][c] != '#') {
                                visited[r - 1][c] = true;
                                deque.add(new int [] {r - 1, c});
                            }
                        }
                        if (r < rows - 1) {
                            if (!visited[r + 1][c] && arr[r + 1][c] != '#') {
                                visited[r + 1][c] = true;
                                deque.add(new int [] {r + 1, c});
                            }
                        }
                        if (c > 0) {
                            if (!visited[r][c - 1] && arr[r][c - 1] != '#') {
                                visited[r][c - 1] = true;
                                deque.add(new int [] {r, c - 1});
                            }
                        }
                        if (c < cols - 1) {
                            if (!visited[r][c + 1] && arr[r][c + 1] != '#') {
                                visited[r][c + 1] = true;
                                deque.add(new int [] {r, c + 1});
                            }
                        }
                    }
                }
            }
        }
        ArrayList <Integer> [] containsPoints = new ArrayList [rooms];
        ArrayList <Integer> [] adjList = new ArrayList [rooms];
        for (int i = 0; i < rooms; i++) {
            containsPoints [i] = new ArrayList <>();
            adjList [i] = new ArrayList <>();
        }
        for (int i = 0; i < 5; i++) {
            containsPoints[points[i]].add(i);
        }
        for (int i = 0; i < 10; i++) {
            if (entrances [i] != 0 && exits[i] != 0) {
                adjList[entrances[i] - 1].add(exits[i] - 1);
            }
        }
        for (int j = 0; j < 5; j++) {
            int point = points[j];
            Deque <Integer> deque = new LinkedList <>();
            deque.addLast(point);
            boolean [] roomVisited = new boolean [rooms];
            roomVisited[point] = true;
            System.out.print(j + 1 + ":");
            ArrayList <Integer> output = new ArrayList <>();
            while (!deque.isEmpty()) {
                int v = deque.pollLast();
                for (int i: adjList[v]) {
                    if (!roomVisited[i]) {
                        roomVisited[i] = true;
                        deque.addLast(i);
                        for (int num: containsPoints[i]) {
                            output.add(num + 1);
                        }
                    }
                }
            }
            Collections.sort(output);
            String str = "";
            for (int i: output) {
                str += i + " ";
            }
            if (str.length() != 0) {
                System.out.print(str.substring(0, str.length() - 1));
            }
            System.out.println();
        }
    }
}