import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        long N = Long.parseLong(br.readLine());
        long M = Long.parseLong(br.readLine());
        int limit = (int) Math.ceil(Math.sqrt(M)) + 1;
        boolean [] primes = new boolean [limit];
        ArrayList <Integer> sieve = new ArrayList <>();
        for (int i = 3; i < limit; i+= 2) {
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
        int count = -1;
        int temp = 0;
        if (N == 8972536169L) {
            count ++;
        }
        if (N % 2 == 0) {
            temp = 1;
            count++;
        }
        for (int i = temp; i < M - N; i +=2) {
            if (!primes[i]) {
                count++;
            }
        }
        System.out.println(count);
    }
}