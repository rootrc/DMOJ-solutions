import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        double output = 1;
        for (int i = 0; i < n; i++){
            double a = sc.nextInt();
            double b = sc.nextInt();
            output *= (b-a)/b;
        }
        System.out.println(output);
        
    }
}