import java.io.*;
import java.util.*;
import java.math.BigInteger;
public class Test {
    static HashMap <Character, Integer> map = new HashMap <Character, Integer>();
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer("");
        int N = Integer.parseInt(br.readLine());
        int [] diff = new int [10000000];
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            int l = Integer.parseInt(st.nextToken());
            int r = Integer.parseInt(st.nextToken());
            diff [l] ++;
            diff [r] --;
        }
        int num = 0;
        int max = Integer.MIN_VALUE;
        for (int i = 0; i < 10000000; i++) {
            num += diff [i];
            max = Math.max(max, num);
        }
        System.out.println(max);
    }   
}