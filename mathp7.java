import java.io.*;
import java.util.*;

public class Test {
    @SuppressWarnings("unchecked")
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        long N = Long.parseLong(br.readLine());
        long count = 0;
        HashSet <Long> set = new HashSet <>();
        for (int i = 1; i <= Math.sqrt(N); i++) {
            set.add(N / i);
        }
        for (long i: (HashSet <Long>) set.clone()) {
            set.add(N / i);
        }
        for (long i: set) {
            count += (N / i - N / (i + 1)) * i;
        }
        System.out.println(count);
    }
}