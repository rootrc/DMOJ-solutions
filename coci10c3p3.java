import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        int K = Integer.parseInt(st.nextToken());
        double [][] students = new double [N][M];
        for (int i = 0; i < M; i++) {
            st = new StringTokenizer(br.readLine());
            for (int j = 0; j < N; j++) {
                students [Integer.parseInt(st.nextToken()) - 1][i] = Double.parseDouble(st.nextToken());
            }
        }
        double [] arr = new double [N];
        for (int i = 0; i < N; i++) {
            Arrays.sort(students[i]);
            arr[i] = students [i][M - 1];
        }
        Arrays.sort(arr);
        double count = 0;
        for (int i = 0; i < K; i++) {
            count += arr[N - i - 1];
        }
        System.out.println((double) Math.round(count * 10) / 10);
    }
}