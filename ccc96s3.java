import java.io.*;
import java.util.*;

public class Test{
    static int N;
    static int K;
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer("");
        int n = Integer.parseInt(br.readLine());   
        for (int i = 0; i < n; i++) {
            st = new StringTokenizer(br.readLine());
            N = Integer.parseInt(st.nextToken());   
            K = Integer.parseInt(st.nextToken());   
            System.out.println("The bit patterns are");
            process("", 0);
            if (i < n - 1) {
                System.out.println("");
            }
        }
    }
    public static void process(String str, int count) {
        if (str.length() == N) {
            if (count == K) {
                System.out.println(str);
            }
        } else {
            if (count < K) {
                process(str + "1", count + 1);
            }
            process(str + "0", count);
        }
    }   

}