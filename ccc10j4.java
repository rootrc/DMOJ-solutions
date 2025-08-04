import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) {
        Scanner sc = new Scanner (System.in);
        while (true) {
            int n = sc.nextInt();
            if (n == 0) {
                break;
            } 
            int [] numbers = new int [n];
            for (int i = 0; i < n; i++) {
                numbers [i] = sc.nextInt(); 
            }
            int [] differences = new int [n - 1];
            for (int i = 0; i < n - 1; i++) {
                differences [i] = (numbers [i + 1] - numbers [i]);
            }
            boolean finalAnswer = true;
            boolean answer = false;
            for (int i = 1; i < n - 1; i++) {
                answer = true;
                for (int j = 0; j < n - i - 1; j++) {
                    if (differences [j] != differences [j + i]) {
                        answer = false;
                        break;
                    }
                }
                if (answer && finalAnswer) {
                    System.out.println(i);
                    finalAnswer = false;
                }
            }
            if (finalAnswer) {
                System.out.println(n - 1);
            }
        }
    
    }   

}