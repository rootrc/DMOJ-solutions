import java.io.*;
import java.util.*;

public class Test{
    static long target;
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        target = Long.parseLong(br.readLine());
        System.out.println(recurse(2L) + recurse(3L));
    }
    public static int recurse (long n) {
        if (n > target) {
            return 0;
        } 
        return 1 + recurse(10 * n + 2) + recurse(10 * n + 3);
    }

}