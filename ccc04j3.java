import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        int m = sc.nextInt();
        String [] arrN = new String [n];
        String [] arrM = new String [m];
        for (int i = 0; i < n; i++) {
            arrN [i] = sc.next();
        }
        for (int i = 0; i < m; i++) {
            arrM [i] = sc.next();
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                System.out.println(arrN[i] + " as " + arrM[j]);
            }
        }

    }


}