import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer (br.readLine());
        long N = Long.parseLong(st.nextToken()) - 1;
        long M = Long.parseLong(st.nextToken()) + 1;
        int limit = (int) Math.ceil(Math.sqrt(M)) + 1;
        boolean [] primes = new boolean [limit + 1];
        ArrayList <Integer> sieve = new ArrayList <>();
        for (int i = 2; i < limit; i++) {
            if (!primes[i]) {
                for (long j = Math.min(limit, (long) Math.pow(i, 2)); j < limit; j += i) {
                    primes [(int) j] = true;
                }
                sieve.add(i);
            }
        }
        primes = new boolean [(int) (M - N)];
        for (int i: sieve) {
            for (int j = (int) (- N % i + i); j < primes.length; j += i) {
                primes [j] = true;
            }
        }
        if (sieve.get(sieve.size() - 1) > N) {
            for (int i: sieve) {
                if (i > N) {
                    primes [(int) (i - N)] = false;
                }
            }
        }
        for (int i = 1; i < M - N; i ++) {
            if (!primes[i]) {
                if (i + N != 1) {
                    System.out.println(i + N);
                }
            }
        }
    }
}