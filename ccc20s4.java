import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        String str = br.readLine();
        int N = str.length();
        int [][] prefix = new int [3][N + 1];
        int [] count = new int [3];
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < 3; j++) {
                prefix [j][i + 1] = prefix [j][i]; 
            }
            prefix [str.charAt(i) - 65][i + 1]++;
            count [str.charAt(i) - 65]++;
        }
        int min = Integer.MAX_VALUE;
        for (int i = 0; i < N; i++) {
            min = Math.min(min, count[0] - process(i, count[0], prefix[0]) + count[1] - process((i + count[0]) % N, count[1], prefix[1]) - Math.min(process(i, count[0], prefix[1]), process((i + count[0]) % N, count[1], prefix[0])));
            min = Math.min(min, count[0] - process(i, count[0], prefix[0]) + count[2] - process((i + count[0]) % N, count[2], prefix[2]) - Math.min(process(i, count[0], prefix[2]), process((i + count[0]) % N, count[2], prefix[0])));
        }
        System.out.println(min);
    }
    public static int process(int index, int length, int [] prefix) {
        if (index + length < prefix.length) {
            return prefix[index + length] - prefix[index];
        } else {
            return prefix[index + length - prefix.length + 1] + prefix[prefix.length - 1] - prefix[index];
        }
    }
}