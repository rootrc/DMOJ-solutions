import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int count = 0;
        for (int i = 0; i < 6; i++) {
            if (br.readLine().charAt(0) == 'W') {
                count++;
            }
        }
        if (count > 4) {
            System.out.println(1);
        } else if (count > 2) {
            System.out.println(2);
        } else if (count > 0) {
            System.out.println(3);
        } else {
            System.out.println(-1);
        }
    }
}