import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        long [] arr = new long [N];
        StringTokenizer st = new StringTokenizer(br.readLine());
        long sum = 0;
        for (int i = 0; i < N; i++) {
            long temp = Long.parseLong(st.nextToken());
            arr [i] = temp;
            sum += temp;
        }
        Arrays.sort(arr);
        double max = 0;
        long amount = 0;
        double [] saved = new double [2];
        for (int i = arr.length - 1; i >= 0; i--) {
            amount += arr[i];
            double temp = Math.abs((double) (arr.length - i) / arr.length - Math.abs((double) amount/sum)) * 100;
            if (temp > max) {
                max = temp;
                saved[0] = (double) (arr.length - i) / arr.length;
                saved[1] = Math.abs((double) amount/sum);
                
            } else {
                System.out.println(saved[0] * 100);
                System.out.println(saved[1] * 100);
                break;
            }
        }
    }
}