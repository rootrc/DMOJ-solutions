import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine()); 
        System.out.println(5 * N - 400);
        if (N > 100) {
            System.out.println(-1);
        } else if (N == 100) {
            System.out.println(0);
        } else {
            System.out.println(1);
        }
    }
}