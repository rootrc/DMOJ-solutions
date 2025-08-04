import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args){
        Scanner sc = new Scanner (System.in);
        int n = sc.nextInt();
        int [][] boxes = new int [n][3];
        for (int i = 0; i < n; i++) {
            boxes[i][0] = sc.nextInt();
            boxes[i][1] = sc.nextInt();
            boxes[i][2] = sc.nextInt();
            Arrays.sort(boxes[i]);
        }
        int m = sc.nextInt();
        for (int i = 0; i < m; i++) {
            int x = sc.nextInt();
            int y = sc.nextInt();
            int z = sc.nextInt();
            int [] dimensions = new int [] {x, y, z};
            Arrays.sort(dimensions);
            int best = Integer.MAX_VALUE;
            for (int j = 0; j < n; j++) {
                if (dimensions[0] <= boxes[j][0] && dimensions[1] <= boxes[j][1] && dimensions[2] <= boxes[j][2]) {
                    best = Math.min(best, boxes[j][0] * boxes[j][1] * boxes[j][2]);
                }
            }
                if (best == Integer.MAX_VALUE) {
                    System.out.println("Item does not fit.");
                } else {
                    System.out.println(best);
                }
        }

    }
}