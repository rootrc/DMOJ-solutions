import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) {
        Scanner sc = new Scanner (System.in);
        int weight = sc.nextInt();
        int n = sc.nextInt();
        int [] weights = new int [n];
        for (int i = 0; i < n; i++) {
            weights [i] = sc.nextInt();
        }
        int totalWeight= 0;
        boolean output = false;
        if (n <= 4){
            for (int i = 0; i < n; i++) {
                totalWeight += weights[i];
                if (totalWeight > weight) {
                    System.out.println(i);
                    output = true;
                    break;
                }
            }
        } else {
            for (int i = 0; i < 4; i++) {
                totalWeight += weights[i];
                if (totalWeight > weight) {
                    System.out.println(i);
                    output = true;
                    break;
                }
            }
            for (int i = 4; i < n; i++) {
                totalWeight += weights[i];
                totalWeight -= weights[i- 4];
                if (totalWeight > weight) {
                    output = true;
                    System.out.println(i);
                    break;
                }
            }
        }
        if (!output) {
            System.out.println(n);
        }
    }

}