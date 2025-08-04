import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());

        double [] children = new double [N];
        st = new StringTokenizer(br.readLine());  
        for (int i = 0; i < N; i++) {
            children[i] = Integer.parseInt(st.nextToken()) + 0.1;
        }
        Arrays.sort(children);
        st = new StringTokenizer(br.readLine());  
        for (int i = 0; i < M; i++) {
            int n = Integer.parseInt(st.nextToken());
            int x = Arrays.binarySearch(children, n);
            if (x >= 0) {
                System.out.println(N - x - 0.1);
            } else {
                System.out.println(N + 1 + x);
            } 
        }
        

    }
    
}