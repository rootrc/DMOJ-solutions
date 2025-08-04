import java.io.*;
import java.util.*;
public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int M = Integer.parseInt(st.nextToken());
        int [] empty = new int [N];
        int [] full = new int [M];
        for (int i = 0; i < N; i++) {
            empty [i] = Integer.parseInt(br.readLine());
        }
        for (int i = 0; i < M; i++) {
            full [i] = Integer.parseInt(br.readLine());
        }
        int max = 0;
        int solution = 0;
        for (int i = 0; i < N; i++) {
            int min = Integer.MAX_VALUE;
            for (int j = 0; j < M; j++) {
                min = Math.min(min, Math.abs(empty[i] - full[j]));
            }
            if (min > max) {
                max = min;
                solution = empty[i];
            }
        }
        System.out.println(solution);
        
    }
}