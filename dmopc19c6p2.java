import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int a = Integer.parseInt(st.nextToken());
        int b = Integer.parseInt(st.nextToken());
        int solution = Integer.MAX_VALUE;
        for (int i = 2; i <= Math.sqrt(a); i ++) {
            boolean flag = false;
            int exponent = 0;
            if (a % i == 0) {
                flag = true;
                while (a % i == 0) {
                    a /= i;
                    exponent++;
                }
            }
            if (flag) {
                int pow = 1;
                int output = 0;
                while (true) {
                    pow *= i;
                    int count = b / pow;
                    if (count == 0) {
                        break;
                    }
                    output += count;
                }
                solution = Math.min (solution, output / exponent);
            }
        }
        if (a != 1) {
            int pow = a;
            int output = 0;
            while (true) {
            int count = b / pow;
            pow *= a;
            if (count == 0) {
                break;
            }
            output += count;
            }
            System.out.println(output);
        }
    }
}