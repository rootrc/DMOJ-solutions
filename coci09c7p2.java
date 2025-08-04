import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        String str = Integer.toBinaryString(N);    
        System.out.print((int) Math.pow(2, (Math.ceil((Math.log(N)/Math.log(2))))));
        boolean output = false;
        for (int i = str.length() - 1; i > 0; i--) {
            if (str.charAt(i) == '1') {
                output = true;
                System.out.println(" " + (i + 1));
                break;
            }
        }
        if (!output) {
            System.out.println(" " + 0);
        }
    }   
    
}