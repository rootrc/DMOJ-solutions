import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        long [] arr = new long [N];
        StringTokenizer st = new StringTokenizer (br.readLine());
        for (int i = 0; i < N; i++) {
            arr [i] = Integer.parseInt(st.nextToken());
        }
        int M = Integer.parseInt(br.readLine()) - 1;
        long [] choose = new long [N];
        choose [0] = 1;
        for (int i = 1; i < N; i++) {
            choose [i] = (((choose [i - 1] * (long) (M + i)) % 1000000007) * pow (i)) % 1000000007;
        }
        for (int i = 0; i < N; i++) {
            long output = 0;
            for (int j = 0; j <= i; j++) {
                output += (arr[i - j] * choose[j]) % 1000000007;
                output %= 1000000007;
            }
            System.out.print(output + " ");
        }
    }
    public static long pow (int n) {
        String str = Integer.toBinaryString(1000000005);
        long [] arr = new long [str.length()];
        arr [0] = n;
        for (int i = 1; i < str.length(); i++) {
            arr [i] = (long) (arr[i - 1] * arr[i - 1] % 1000000007);
        }
        long output = arr [str.length() - 1];
        for (int i = str.length() - 1; i > 0; i--) {
            if (str.charAt(i) == '1') {
                output *= arr[str.length() - i - 1];
                output %= 1000000007;
            }
        }
        return output;
    }
}