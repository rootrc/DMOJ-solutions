import java.io.*;
import java.util.*;

public class Test {
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        int N = Integer.parseInt(br.readLine());
        ArrayList <Integer> list = new ArrayList <>();
        for (int i = 0; i < N; i++) {
            list.add(i + 1);
        }   
        while (true) {
            for (int i = 0; i < N; i++) {
                System.out.print(list.get(i) + " ");
            }
            System.out.println();
            System.out.flush();
            int n = Integer.parseInt(br.readLine()) - 1;
            if (n == -1) {
                break;
            }
            Collections.shuffle(list);
        }

    }
}