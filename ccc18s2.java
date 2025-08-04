import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args){
        Scanner sc = new Scanner (System.in);
        int     n = sc.nextInt();
        int [][] arr = new int [n][n];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                arr [i][j] = sc.nextInt();
            }
        }
        if (arr [0][0] < arr [0][1] && arr [0][0] < arr [1][0]) {
            for (int [] i: arr) {
                for (int j:i) {
                    System.out.print(j);
                    System.out.print(" ");
                }
                System.out.println();
            }
        } else if (arr [0][0] > arr [0][1] && arr [0][0] > arr [1][0]){
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    System.out.print(arr[n - i - 1][n - j - 1]);
                    System.out.print(" ");
                }
                System.out.println();
            }
        } else if (arr [0][0] < arr [0][1] && arr [0][0] > arr [1][0]) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    System.out.print(arr[n - j - 1][i]);
                    System.out.print(" ");
                }
                System.out.println();
            }
        } else if (arr [0][0] > arr [0][1] && arr [0][0] < arr [1][0]) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    System.out.print(arr[j][n - i - 1]);
                    System.out.print(" ");
                }
                System.out.println();
            }
        }

    }

}