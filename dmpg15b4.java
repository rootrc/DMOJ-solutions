import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        ArrayList <Integer> list = new ArrayList <>();
        int output = 1;
        int isAllZero = 0;
        for (int i = 0; i < N; i++) {
            int n = Integer.parseInt(br.readLine());
            if (n != 0) {
                isAllZero++;
            }
            if (n < 0) {
                list.add(-n);
            } 
            if (n != 0 && n != -1) {
                output *= n;
            }
        }
        if (isAllZero == 0) {
            System.out.println(0);
        } else {
            Collections.sort(list);
            if (output < 0 && list.size() > 1) {
                output /= -list.get(0);
            } 
            if (list.size() == 1 && isAllZero == N - 1) {
                output = 0;
            }
            System.out.println(output);
        }
    }
}