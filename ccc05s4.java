import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int L = Integer.parseInt(br.readLine());
        for (int test = 0; test < L; test++) {
            int N = Integer.parseInt(br.readLine());
            HashSet <String> set = new HashSet <>();
            int level = 0;
            int max = 0;
            String [] arr = new String [N];
            for (int i = 0; i < N; i++) {
                arr[i] = br.readLine();;
            }
            boolean flag = true;
            for (int i = 0; i < N; i++) {
                if (flag) {
                    if (arr[i].equals(arr[N - 1])) {
                        level--;
                        set.add(arr[i]);
                        flag = false;
                        continue;
                    }
                }
                if (set.contains(arr[i])) {
                    level--;
                } else {
                    level++;
                    max = Math.max(max, level);
                    set.add(arr[i]);
                }
            }
            System.out.println(10 * (N - 2 * max));
        }
    }
}