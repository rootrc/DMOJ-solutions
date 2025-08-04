import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        HashSet <String> set = new HashSet<String>();
        int N = Integer.parseInt(st.nextToken()); 
        int Q = Integer.parseInt(st.nextToken()); 
        for (int i = 0; i < Q; i++) {
            st = new StringTokenizer(br.readLine());
            switch (st.nextToken()) {
                case "1":
                    if (set.contains(st.nextToken() + st.nextToken())) {
                        System.out.println("1");
                    } else {
                        System.out.println("0");
                    }

                    break;
                case "2":
                    set.add(st.nextToken() + st.nextToken());
                    break;
            }
        }

    }
}