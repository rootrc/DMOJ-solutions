import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        int count = 0;
        for (int i = 0; i < N; i++) {
            if (5 * Integer.parseInt(br.readLine()) - 3 * Integer.parseInt(br.readLine()) > 40) {
                count++;
            }  
        }
        System.out.print(count);
        if (N == count) {
            System.out.print("+");
        }
        System.out.println();
    }
}