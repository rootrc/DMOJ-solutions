import java.io.*;
import java.util.*;
import java.math.BigInteger;
public class Test {
    static HashMap <Character, Integer> map = new HashMap <Character, Integer>();
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer("");
        int I = Integer.parseInt(br.readLine());
        int N = Integer.parseInt(br.readLine());
        int J = Integer.parseInt(br.readLine());
        int [] diff = new int [I + 1];
        for (int i = 0; i < J; i++) {
            st = new StringTokenizer(br.readLine());
            int l = Integer.parseInt(st.nextToken()) - 1;
            int r = Integer.parseInt(st.nextToken());
            int x = Integer.parseInt(st.nextToken());
            diff [l] += x;
            diff [r] -= x;
        }
        int count = 0;
        int num = 0;
        for (int i = 0; i < I; i++) {
            num += diff [i];
            if (num < N) {
                count++;
            }
        }
        System.out.println(count);
    }   
}