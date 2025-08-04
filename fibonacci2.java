import java.io.*;
import java.util.*;
import java.math.BigInteger;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        BigInteger n = new BigInteger(br.readLine());
        boolean temp = n.mod(BigInteger.valueOf(2000000016)).compareTo(BigInteger.valueOf(1000000008)) == 1;
        n = (BigInteger.valueOf(1000000008).subtract(n.mod(BigInteger.valueOf(1000000008)))).abs();
        String N = n.toString(2);
        long [][] matrix = new long [][] {{1, 1}, {1, 0}};
        long [][][] arr = new long [N.length()][2][2];
        arr [0] = matrix.clone();
        for (int i = 1; i < N.length(); i++) {
            arr[i] = mul(arr[i - 1], arr[i - 1]);
        }
        long [][]output = arr[N.length() - 1].clone();
        for (int i = N.length() - 1; i > 0; i--) {
            if (N.charAt(i) == '1') {
                output = mul(output, arr[N.length() - i - 1]);
            }
        }
        if ((n.mod(BigInteger.TWO).equals(BigInteger.ZERO) && temp) || (n.mod(BigInteger.TWO).equals(BigInteger.ONE) && !temp)) {
            System.out.println(1000000007 - output [1][0]);
        } else {
            System.out.println(output [1][0]);
        }
    }
    public static long [][] mul(long [][] a, long [][] b) {
        long [][] output = new long [2][2];
        output [0][0] = ((a[0][0] * b[0][0]) % 1000000007 + (a[0][1] * b[0][1]) % 1000000007) % 1000000007;
        output [0][1] = ((a[0][1] * b[0][0]) % 1000000007 + (a[1][1] * b[0][1]) % 1000000007) % 1000000007;
        output [1][0] = output [0][1];
        output [1][1] = ((a[0][1] * b[0][1]) % 1000000007 + (a[1][1] * b[1][1]) % 1000000007) % 1000000007;
        return output;
    }
}