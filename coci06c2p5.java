import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int rows = Integer.parseInt(st.nextToken());
        int cols = Integer.parseInt(st.nextToken());
        int [][] prefix = new int [rows][cols + 1];
        for (int i = 0; i < rows; i++) {
            String str = br.readLine();
            for (int j = 0; j < cols; j++) {
                if (str.charAt(j) == 'X') {
                    prefix[i][j + 1] = prefix[i][j] + 1;
                } else {
                    prefix[i][j + 1] = prefix[i][j];
                }
            }
        }
        int output = 0;
        for (int i = 0; i < cols; i++) {
            for (int j = i; j < cols; j++) {
                int max = 0;
                int count = 0;
                for (int k = 0; k < rows; k++) {
                    if (prefix[k][j + 1] - prefix[k][i] == 0) {
                        count++;
                        max = Math.max(max, count);
                    } else {
                        count = 0;
                    }
                }
                if (max != 0) {
                    output = Math.max(output, 2 *(j - i + 1 + max));
                }
            }
        }
        System.out.println(output - 1);
    }
}