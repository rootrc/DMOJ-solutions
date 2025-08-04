import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in)); 
        for (int test = 0; test < 5; test++) {
            StringTokenizer st = new StringTokenizer(br.readLine());   
            int N = Integer.parseInt(st.nextToken());
            char [][] arr = new char [N][N];
            for (int i = 0; i < N; i++) {
                String str = br.readLine();
                for (int j = 0; j < N; j++) {
                    arr [i][j] = str.charAt(j);
                }
            }
            int output = 0;
            int [][] count = new int [N][N];
            for (int i = N - 1; i >= 0; i--) {
                for (int j = 0; j < N; j++) {
                    if (arr [i][j] == '#') {
                        count [i][j] ++;
                        if (0 <= i && i <= N - 2 && 1 <= j && j <= N - 2 && arr [i + 1][j] == '#') {
                            count [i][j] += Math.min(count [i + 1][j + 1], count [i + 1][j - 1]);
                        }
                        output += count [i][j];
                    }
                }
            }
            System.out.println(output);
        }
    }
}