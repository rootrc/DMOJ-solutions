import java.io.*;
import java.util.*;

public class Test {
    static int rows;
    static int cols;
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        StringTokenizer st;
        rows = Integer.parseInt(br.readLine());
        cols = Integer.parseInt(br.readLine());
        boolean [][] arr = new boolean [rows][cols];
        for (int i = 0; i < rows; i++) { 
            st = new StringTokenizer(br.readLine());
            for (int j = 0; j < cols; j++) {
                if (Integer.parseInt(st.nextToken()) == 1) {
                    arr [i][j] = true;
                }
            }
        }
        HashSet <Integer> row = new HashSet <>();
        row.add(toInteger(arr[0]));
        for (int i = 1; i < rows; i++) {
            HashSet <Integer> row2 = new HashSet <>();
            for (int j: row) {
                boolean [] clone = arr[i].clone();
                for (int k = 0; k < cols; k++) {
                    clone [k] = clone [k] ^ toBinary(j)[k];
                }
                row2.add(toInteger(clone));
            }
            row.clear();
            row2.add(toInteger(arr[i]));
            row = row2;
        }   
        System.out.println(row.size());
    }
    public static int toInteger (boolean [] arr) {
        int count = 0;
        for (int i = 0; i < cols; i++) {
            if (arr[i]) {
                count += (int) Math.pow(2, i);
            }
        }
        return count;
    }
    public static boolean [] toBinary (int n) {
        boolean [] output = new boolean [cols];
        String str = Integer.toBinaryString(n);
        for (int i = 0; i < str.length(); i++) {
            if (str.charAt(str.length() - i - 1) == '1') {
                output [i] = true;
            }
        }
        return output;
    }
}