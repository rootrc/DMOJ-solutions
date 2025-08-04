import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int Q = Integer.parseInt(st.nextToken());
        long [] arr = new long [N];
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            long a = Long.parseLong(st.nextToken());
            long b = Long.parseLong(st.nextToken());
            arr [i] = a*a + b*b;
        }
        Arrays.sort(arr);
        for (int i = 0; i < Q; i++) {
            long q = Long.parseLong(br.readLine());
            if (Arrays.binarySearch(arr, q * q) > 0) {
                System.out.println(Arrays.binarySearch(arr, q * q) + 1);
            } else {
                System.out.println(-Arrays.binarySearch(arr, q * q) - 1);
            }
        }
    }
}