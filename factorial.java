import java.io.*;
import java.util.*;
import java.math.BigInteger;
public class Test {

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        long [] arr = new long [34];
        for (int i = 0; i < 34; i++) {
            BigInteger output = BigInteger.ONE;
            for (int j = 1; j <= i; j++) {
                output = output.multiply(BigInteger.valueOf(j));
            }
            arr[i] = output.mod(new BigInteger("4294967296")).longValue();
        }
        for (int i = 0; i < N; i++) {
            String temp = br.readLine();
            BigInteger n = new BigInteger (temp);
            if (n.compareTo(new BigInteger ("34")) >= 0 ) {
                System.out.println(0);
            } else {
                System.out.println(arr[Integer.parseInt(temp)]);
            }
        }
        
    }   
}