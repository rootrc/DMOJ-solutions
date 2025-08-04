import java.io.*;
import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int a = sc.nextInt();
        int b = sc.nextInt();
        int output = 0;
        output += 50 * a;
        output -= 10 * b;
        if (a > b) {
            output += 500;
        }
        System.out.println(output);
    }
}