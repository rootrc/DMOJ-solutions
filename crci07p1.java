import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st;
        int N = Integer.parseInt(br.readLine());
        int [][] arr = new int [N][3];
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer (br.readLine());
            arr [i][0] = Integer.parseInt(st.nextToken());
            arr [i][1] = Integer.parseInt(st.nextToken());
            arr [i][2] = Integer.parseInt(st.nextToken());
        }
        int count = 0;
        for (int i = 0; i < N; i++) {
            int h1 = arr [i][0];
            int h2 = arr [i][0];
            for (int j = 0; j < N; j++) {
                if (arr[i][0] > arr[j][0]) {
                    if (arr[j][1] <= arr[i][1] && arr[i][1] < arr[j][2]) {
                        h1 = Math.min(h1, arr[i][0] - arr[j][0]);
                    }
                    if (arr[j][1] < arr[i][2] && arr[i][2] <= arr[j][2]) {
                        h2 = Math.min(h2, arr[i][0] - arr[j][0]);
                    }
                }   
            }
            count += h1;
            count += h2;
        }
        System.out.println(count);
    }
}