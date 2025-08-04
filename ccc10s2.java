import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        HashMap <String, String> map = new HashMap <String, String>();
        int N = Integer.parseInt(br.readLine());
        StringTokenizer st = new StringTokenizer("");
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            String letter = st.nextToken();
            String n = st.nextToken();
            map.put(n, letter);
        }
        String str = br.readLine();
        int start = 0;
        int end = 1;
        while (end < str.length()) {
            if (map.keySet().contains(str.substring(start, end))) {
                System.out.print(map.get(str.substring(start, end)));
                start = end;
            }
            end++;
        }
        System.out.println(map.get(str.substring(start)));
        
        
        
    }
}