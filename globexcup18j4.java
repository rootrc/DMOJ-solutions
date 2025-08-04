import java.io.*;
import java.util.*;

public class Test{
    static long a;
    static long b;
    static long c;
    static long d;
    static long e;
    static long N;
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        a = Long.parseLong(st.nextToken());
        b = Long.parseLong(st.nextToken());
        c = Long.parseLong(st.nextToken());
        d = Long.parseLong(st.nextToken());
        e = Long.parseLong(st.nextToken());
        N = Long.parseLong(st.nextToken());

        System.out.println(process(N));
    }
    public static long process(long n) {
        if (n == 0 || e == 0) {
            return e;
        }

        long output = (a * process((long) Math.floor((n/b))) + c * process((long) Math.floor((n/d)))) % 1000000007;

        return output;
    }   

}