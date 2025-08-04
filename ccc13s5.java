import java.io.*;
import java.util.*;

public class Test {
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        int N = Integer.parseInt(br.readLine());
        int count = 0;
        while (N != 1) {
            int temp = primeFactors(N);
            N -= temp;
            count += N / temp;
        }
        System.out.println(count);
    }
    public static int primeFactors (int n) {
        if (n % 2 == 0) {
            return n / 2;
        }
        for (int i = 3; i <= Math.sqrt(n); i+= 2) {
            if (n % i == 0) {
                return n / i;
            }
        }
        return 1;
    }
}