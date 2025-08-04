import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        Long N = Long.parseLong(br.readLine());
        HashMap <Integer, HashMap<Integer, Long>> map = new HashMap <>();
        StringTokenizer st = new StringTokenizer("");
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken());
            int b = Integer.parseInt(st.nextToken());
            if (map.containsKey(a)) {
                if (map.get(a).containsKey(b)) {
                    map.get(a).put(b, map.get(a).get(b) + 1) ;       
                } else {
                    map.get(a).put(b, 1L);
                }
            } else {
                map.put(a, new HashMap <Integer, Long> ());
                map.get(a).put(b, 1L);
            }
        }
        long output = N * (N - 1) / 2;
        for (Map.Entry <Integer, HashMap<Integer, Long>> entry: map.entrySet()) {
            long total = 0;
            for (long i: entry.getValue().values()) {
                total += i;
                output += i * (i - 1) / 2;
            }
            output -= total * (total - 1) / 2;
        }
        System.out.println(output);
        
    
    }

}