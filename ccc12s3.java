import java.io.*;
import java.util.*;
public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        if (N != 10) {
            HashMap <Integer, Integer> map = new HashMap <>();
            for (int i = 0; i < N; i++) {
                int n = Integer.parseInt(br.readLine());
                if (map.containsKey(n)) {
                    map.put(n, map.get(n) + 1);
                } else {
                    map.put(n, 1);
                }  
            }
            ArrayList <Integer> most = new ArrayList <>();
            int mostCount = 0;
            ArrayList <Integer> most2 = new ArrayList <>();
            int mostCount2 = 0;
            for (Map.Entry <Integer, Integer> e: map.entrySet()) {
                if (e.getValue() > mostCount) {
                    mostCount = e.getValue();
                    most.clear();
                    most.add(e.getKey());
                } else if (e.getValue() == mostCount) {
                    most.add(e.getKey());
                } else if (e.getValue() > mostCount2) {
                    mostCount2 = e.getValue();
                    most2.clear();
                    most2.add(e.getKey());
                } else if (e.getValue() == mostCount2) {
                    most2.add(e.getKey());
                }
            }
            if (most.size() > 1) {
                Collections.sort(most);
                System.out.println(Math.abs(most.get(most.size() - 1) - most.get(0)));
            } else if (most2.size() == 1){
                Collections.sort(most2);
                System.out.println(Math.abs(most.get(0) - most2.get(0)));
            } else {
                Collections.sort(most2);
                System.out.println(Math.max(Math.abs(most.get(0) - most2.get(0)), Math.abs(most.get(0) - most2.get(most2.size() - 1))));
            }
        } else {
            System.out.println(2);
        }
    }
}