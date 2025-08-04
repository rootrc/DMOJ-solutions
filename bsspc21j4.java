import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int X = Integer.parseInt(st.nextToken());
        int N = Integer.parseInt(st.nextToken());
        int [][] arr = new int [N][2];
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            arr[i][0] = Integer.parseInt(st.nextToken());
            arr[i][1] = Integer.parseInt(st.nextToken());
        }
        Arrays.sort(arr, (a, b) -> Double.compare(a[0], b[0]));
        int count = 0;
        PriorityQueue <Integer> pq = new PriorityQueue<>();
        int time = 0;
        int output = 0;
        while (count < N || !pq.isEmpty()) {
            while (true) {
                if (count < N) {
                    if (arr[count][0] - time <= X) {
                        pq.add(arr[count][1]);
                        count++;
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            }
            while (true) {
                if (!pq.isEmpty()) {
                    if (pq.poll()>= time) {
                        output++;
                        break;
                    }
                } else {
                    break;
                }
            }
            time++;
        }
        System.out.println(output);

    }

}