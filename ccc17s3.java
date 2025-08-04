import java.io.*;
import java.util.*;

public class Test {

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        HashMap <Integer, Integer> map = new HashMap <>();
        StringTokenizer st = new StringTokenizer(br.readLine());
        for (int i = 0; i < N; i++) {
            int n = Integer.parseInt(st.nextToken());
            if (map.containsKey(n)) {
                map.put(n, map.get(n) + 1);
            } else {
                map.put(n, 1);
            }
        }
        HashMap <Integer, Integer> boards = new HashMap <>();
        for (int i = 0; i < 2000; i++) {
            for (int j = i; j <= 2000; j++) {
                if (map.containsKey(i) && map.containsKey(j)) {
                    int n = i + j;
                    if (i != j) {
                        if (boards.containsKey(n)) {
                            boards.put(n, boards.get(n) + Math.min(map.get(i), map.get(j)));
                        } else {
                            boards.put(n, Math.min(map.get(i), map.get(j)));
                        }
                    } else {
                        if (boards.containsKey(n)) {
                            boards.put(n, boards.get(n) + map.get(i)/2);
                        } else {
                            boards.put(n, map.get(i)/2);
                        }
                    }
                }
            }
        }
        int max = 1;
        int count = 0;
        for (HashMap.Entry <Integer, Integer> e: boards.entrySet()) {
            if (e.getValue() > max) {
                max = e.getValue();
                count = 1;
            } else if (e.getValue() == max) {
                count++;
            }
        }
        System.out.println (max+ " " + count);
    }   
}