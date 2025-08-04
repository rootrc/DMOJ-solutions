import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        int [] arr = new int [N];
        for (int i = 0; i < N; i++) {
            arr[i] = Integer.parseInt(br.readLine());
        }
        Arrays.sort(arr);
        int count = 1;
        int weight = arr[0];
        for (int i = 1; i < N; i++) {
            if (weight <= arr[i]) {
                count ++;
                weight += arr[i];
            }
        }
        System.out.println(count);
    }

}