import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        String str = br.readLine();
        int [] prefixSum = new int [str.length() + 1];
        prefixSum[0] = 0;
        for (int i = 0; i < str.length(); i++) {
            if (str.charAt(i) == 'G') {
                prefixSum[i + 1] = prefixSum[i] + 1;
            } else {
                prefixSum[i + 1] = prefixSum[i];
            }
        }
        int n = Integer.parseInt(br.readLine());
        StringTokenizer st;
        for (int i = 0; i < n; i++) {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken());
            int b = Integer.parseInt(st.nextToken());
            System.out.println(prefixSum[b + 1] - prefixSum[a]);
        }
        
    }
}