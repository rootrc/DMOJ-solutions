import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int a = Integer.parseInt(br.readLine());
        int b = Integer.parseInt(br.readLine());
        if (a == 2) {
            if (b < 18) {
                System.out.println("Before");
            } else if (b > 18) {
                System.out.println("After");
            } else {
                System.out.println("Special");
            }
        } else if (a > 2) {
            System.out.println("After");
        } else {
            System.out.println("Before");
        }
    }
}