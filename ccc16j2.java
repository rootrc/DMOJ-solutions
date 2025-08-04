import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args){
        Scanner sc = new Scanner (System.in);
        int [][] square = new int [4][4];
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                square [i][j] = sc.nextInt();
            }
        }
        int sum = 0;
        int allSum = 0;
        boolean noOutput = true;
        for (int [] i: square) {
            sum = 0;
            for (int j: i) {
                sum += j;
            }
            if (allSum == 0) {
                allSum = sum;
            } else if (allSum != sum){
                System.out.println("not magic");
                noOutput = false;
                break;
            }
        }
        for (int i = 0; i < 4; i++) {
            sum = 0;
            for (int [] j: square) {
                sum += j[0];
            }
            if (allSum != sum && noOutput){
                System.out.println("not magic");
                noOutput = false;
                break;
            }
        }
        if (noOutput) {
            System.out.println("magic");
        }   
    }


}