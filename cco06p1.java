import java.io.*;
import java.util.*;

public class Main {
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        int N = Integer.parseInt(br.readLine());
        double [] arr = new double [N];
        StringTokenizer st = new StringTokenizer ("");
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer (br.readLine());
            st.nextToken();
            arr [i] = Double.parseDouble(st.nextToken());
        }
        Arrays.sort(arr);
        double lowest = 0;
        for (int i = 0; i < N - 1; i++) {
            lowest = Math.max(lowest, arr[i + 1] - arr[i]);
        }
        lowest = Math.max(lowest, 360 - arr[N - 1] + arr[0]);
        System.out.println((int) Math.ceil(4320 * (360 - lowest)/360));
    }
}