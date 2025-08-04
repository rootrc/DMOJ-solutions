import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer("");
        for (int j = 0; j < 5; j++) {
            int N = Integer.parseInt(br.readLine());
            int [] ranks = new int [N];
            st = new StringTokenizer(br.readLine());
            for (int i = 0; i < N; i++) {
                ranks [i] = Integer.parseInt(st.nextToken());
            }
            ArrayList <Integer> indexs = new ArrayList <>();
            for (int i = 1; i <= N; i++) {
                indexs.add(i);
            }
            String output = "";
            boolean possible = true;
            for (int i = 0; i < N; i++) {
                if (indexs.size() - ranks [i] - 1 > N - 1 || indexs.size() - ranks [i] - 1 < 0) {
                    possible = false;
                    break;
                }
                output += indexs.get(indexs.size() - ranks [i] - 1) + " ";
                indexs.remove(indexs.size() - ranks [i] - 1);
            }
            if (possible) {
                System.out.println(output);
            } else {
                System.out.println("IMPOSSIBLE");
            }
        }
    }
}