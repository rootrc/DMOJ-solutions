import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        StringTokenizer st;
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer (br.readLine());
            int n = Integer.parseInt(st.nextToken());
            char str = st.nextToken().charAt(0);
            for (int j = 0; j < n; j++) {
                System.out.print(str);
            }
            System.out.println();
        }
        
    }
}