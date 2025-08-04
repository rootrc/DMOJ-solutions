import java.io.*;
import java.util.*;

public class Test {
    static int row;
    static int col;
    static char [][] arr;
    static boolean [][] visited;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));    
        row = Integer.parseInt(br.readLine());
        col = Integer.parseInt(br.readLine());
        arr = new char [row][col];
        visited = new boolean [row][col];
        for (int i = 0; i < row; i++) {
            String str = br.readLine();
            for (int j = 0; j < col; j++) {
                arr [i][j] = str.charAt(j);
            }
        }
        ArrayList <ArrayList <Character>> rooms = new ArrayList <>();
        ArrayList <Integer> sizes = new ArrayList <>();
        int count = 0;
        for (int r = 0; r < row; r++) {
            for (int c = 0; c < col; c++) {
                if (!visited [r][c] && arr [r][c] != '#') {
                    count = 0;
                    Deque <int []> deque = new LinkedList <>();
                    deque.addLast(new int [] {r, c});
                    visited [r][c] = true;
                    rooms.add(new ArrayList<>());
                    while (!deque.isEmpty()) {
                        int [] temp = deque.pollLast();
                        int i = temp [0];
                        int j = temp [1];
                        if (arr[i][j] != '#' && arr[i][j] != '.') {
                            rooms.get(rooms.size() - 1).add(arr [i][j]);
                        }
                        count ++;
                        if (i + 1 < row) {
                            if (arr [i + 1][j] != '#' && !visited [i + 1][j]) {
                                deque.addLast(new int [] {i + 1, j});
                                visited [i + 1][j] = true;
                            }
                        }
                        if (i - 1 >= 0) {
                            if (arr [i - 1][j] != '#' && !visited [i - 1][j]) {
                                deque.addLast(new int [] {i - 1, j});
                                visited [i - 1][j] = true;
                            }
                        }
                        if (j + 1 < col) {
                            if (arr [i][j + 1] != '#' && !visited [i][j + 1]) {
                                deque.addLast(new int [] {i, j + 1});
                                visited [i][j + 1] = true;
                            }
                        }
                        if (j - 1 >= 0) {
                            if (arr [i][j - 1] != '#' && !visited [i][j - 1]) {
                                deque.addLast(new int [] {i, j - 1});
                                visited [i][j - 1] = true;
                            }
                        }
                    }
                    sizes.add(count);
                }
            }
        }
        int [] output = new int [5];
        for (int i = 0; i < rooms.size(); i++) {
            if (rooms.get(i).contains('1')) {
                output [0] = i;
            } else if (rooms.get(i).contains('2')) {
                output [1] = i;
            } else if (rooms.get(i).contains('3')) {
                output [2] = i;
            } else if (rooms.get(i).contains('4')) {
                output [3] = i;
            } else if (rooms.get(i).contains('5')) {
                output [4] = i;
            }
        }
        HashMap <Character, Integer> portals = new HashMap <>(); 
        for (int portal = 0; portal < 10; portal++) {
            for (int i = 0; i < rooms.size(); i++) {
                if (rooms.get(i).contains((char) (portal + 65))) {
                    portals.put((char) (portal + 97), i);
                }
            }
        }
        int [] finalOutput = new int [5];
        for (int k = 0; k < 5; k++) {
            int i = output[k];
            Deque <Integer> deque = new LinkedList <>();
            boolean visited [] = new boolean [rooms.size()];
            deque.addLast(i);
            visited [i] = true;
            while (!deque.isEmpty()) {
                int v = deque.pollLast();
                finalOutput [k] += sizes.get(v);
                for (int j = 0; j < rooms.get(v).size(); j++) {
                    if (rooms.get(v).get(j) > 96) {
                        int nextV = portals.get(rooms.get(v).get(j));
                        if (!visited[nextV]) {
                            deque.addLast(nextV);
                            visited [nextV] = true;
                        }
                    }
                }
            }
        } 
        for (int i: finalOutput) {
            System.out.println(i);
        }
    }
}