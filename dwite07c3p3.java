import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st;
        for (int test = 0; test < 5; test++) {
            int S = Integer.parseInt(br.readLine());
            int N = Integer.parseInt(br.readLine());
            int [] arr = new int [20001];
            for (int i = 0; i < N; i++) {
                st = new StringTokenizer(br.readLine());
                st.nextToken();
                int v = Integer.parseInt(st.nextToken());  
                int w = Integer.parseInt(st.nextToken());  
                for (int j = S; j >= w; j--) {
                    arr[j] = Math.max(arr[j], arr[j-w] + v);
                }
            }
            System.out.println(arr[S]);
        }
    }
}