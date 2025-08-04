import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        int [] arr = new int [N];
        for (int i = 0; i < N; i++) {
            arr [N - i - 1] = Integer.parseInt(br.readLine());
        }
        int count = 0;
        for (int i = 1; i < N; i++) {
            if (arr[i] >= arr[i - 1]) {
                count += arr [i] - arr [i - 1] + 1; 
                arr [i] = arr[i - 1] - 1;
            }
        }
        System.out.println(count);
    }
}