import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int R = Integer.parseInt(br.readLine());
        String str = br.readLine();
        int N = Integer.parseInt(br.readLine());
        String [] friends = new String[N];
        for (int i = 0; i < N; i++) {
            friends[i] = br.readLine();
        }
        int [][] moves = new int [R][3];
        for (int i = 0; i < R; i++) {
            for (int j = 0; j < N; j++) {
                switch (friends[j].charAt(i)) {
                    case 'S':
                        moves[i][0]++;
                        break;
                    case 'P':
                        moves[i][1]++;
                        break;
                    case 'R':
                        moves[i][2]++; 
                        break;
                }
            }
        }
        int count = 0;
        int maxCount = 0;
        for (int i = 0; i < R; i++) {
            switch (str.charAt(i)) {
                case 'S':
                    count += 2 * moves[i][1] + moves[i][0];
                    break;
                case 'P':
                    count += 2 * moves[i][2] + moves[i][1];
                    break;
                case 'R':
                    count += 2 * moves[i][0] + moves[i][2]; 
                    break;
            }
            maxCount += Math.max(2 * moves[i][1] + moves[i][0], Math.max(2 * moves[i][2] + moves[i][1], 2 * moves[i][0] + moves[i][2]));
        }
        System.out.println(count);
        System.out.println(maxCount);
    } 
}