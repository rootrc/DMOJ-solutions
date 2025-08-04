import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        int k = Integer.parseInt(br.readLine());
        int [] prefixSum = new int [1000001];
        StringTokenizer st = new StringTokenizer(br.readLine());
        prefixSum [0] = 0;
        for (int i = 0; i < k; i++) 
            prefixSum[Integer.parseInt(st.nextToken())] += 1;
        for (int i = 1; i < 1000001; i++) 
            prefixSum[i] += prefixSum[i - 1];
        int n = Integer.parseInt(br.readLine());
        for (int i = 0; i < n; i++) {
            int floors = Integer.parseInt(br.readLine());
            System.out.println(floors - prefixSum[floors]);
        }
    }

}