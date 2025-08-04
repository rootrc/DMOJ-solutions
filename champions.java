import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int K = Integer.parseInt(st.nextToken());
        double [] arr = new double [N];
        st = new StringTokenizer(br.readLine());
        for (int i = 0; i < N; i++) {
            arr [i] = Integer.parseInt(st.nextToken());
        }
        double [] sorted = arr.clone();
        Arrays.sort(sorted);
        int [] friends = new int [N];
        for (int i = 0; i < K; i++) {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken()) - 1;
            int b = Integer.parseInt(st.nextToken()) - 1;
            if (arr[a] > arr[b]) {
                friends [a] ++;
            } else if (arr[a] < arr[b]){
                friends [b] ++;
            }
        }
        for (int i = 0; i < N; i++) {
            System.out.print(" " + (-Arrays.binarySearch(sorted, arr[i] - 0.1) - friends [i] - 1));
        }
        System.out.println();
    }
}