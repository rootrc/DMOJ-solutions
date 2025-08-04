import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        HashMap <String, Integer> map = new HashMap <String, Integer>();
        for (int i = 0; i < N; i++) {
            String str = br.readLine();
            if (map.containsKey(str)) {
                map.put(str, map.get(str) + 1);
            } else {
                map.put(str, 1);
            }
        }
        for (int i = 0; i < N - 1; i++) {
            String str = br.readLine();
            if (map.get(str) == 1) {
                map.remove(str);
            } else {
                map.put(str, map.get(str) - 1);
            }
        }
        System.out.println(map.keySet().toArray()[0]);
    }
}