import java.io.*;
import java.util.*;

public class Test {
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        int A = Integer.parseInt(br.readLine());
        int B = Integer.parseInt(br.readLine());
        if (B <= A) {
            System.out.println("Congratulations, you are within the speed limit!");
        } else if (B - A <= 20) {
            System.out.println("You are speeding and your fine is $100.");
        } else if (B - A <= 30) {
            System.out.println("You are speeding and your fine is $270.");
        } else {
            System.out.println("You are speeding and your fine is $500.");
        }
        
    }
}