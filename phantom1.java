import java.util.*;
import java.io.*;
public class MyClass {
    public static void main(String args[]) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        for (int i = 0; i < n; i ++){
            int solution = 0;
            int a = sc.nextInt();
            int b = sc.nextInt();
            for (int j = a; j < b; j++){
                if (isPrime(j)){
                    solution++;
                }
            }
        System.out.println(solution);    
        }    
    }
    public static boolean isPrime (long n) {
        if (n == 1)
            return false;
        if (n == 2)
            return true;
        if (n % 2 == 0)
            return false;
        for ( long i = 3 ; i <= ( int ) (Math.sqrt(n)); i = i + 2 )
            if ( n % i == 0 )
            return false;
        return true;
    }

}