import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        long n = Long.parseLong(br.readLine());
        for (long i = 0; i < n; i++) {
            System.out.println(Long.parseLong(br.readLine()));
        }
    }
}