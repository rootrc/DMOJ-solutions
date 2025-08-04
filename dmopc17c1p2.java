import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken()); 
        int M = Integer.parseInt(st.nextToken()); 
        HashMap <Integer, Integer> map = new HashMap <>(); 
        int total = 0;
        map.put(0, 0);
        st = new StringTokenizer(br.readLine());
        for (int i = 0; i < N; i++) {
            total = (total + Integer.parseInt(st.nextToken())) % M;   
            if (map.containsKey(total)) {
                map.put(total, map.get(total) + 1);
            } else {
                map.put(total, 1);
            }
        }
        long output = (long) map.get(0);
        for (Map.Entry <Integer, Integer> entry: map.entrySet()) {
            output += ((long) entry.getValue() * (entry.getValue() - 1)) / 2;
        }
        System.out.println(output);
    }
}