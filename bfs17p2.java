import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        HashMap <String, Integer> map = new HashMap <>();
        StringTokenizer st = new StringTokenizer (br.readLine());
        for (int i = 0; i < N; i++) {
            String n = st.nextToken();
            if (map.containsKey(n)) {
                map.put(n, map.get(n) + 1);
            } else {
                map.put(n, 1);
            }
        }
        int max = 0;
        for (int i: map.values()) {
            max = Math.max(max, i);
        }
        if (2 * max > N) {
            System.out.println(2* (N - max) + 1);
        } else {
            System.out.println(N);
        }
    }
    
}