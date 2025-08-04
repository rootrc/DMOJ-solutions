import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        int max = 0;
        String output = "";
        for (int i = 0; i < N; i++) {
            String str = br.readLine();
            int n = Integer.parseInt(br.readLine());
            if (n > max) {
                max = n;
                output = str;
            }
        }
        System.out.println(output);
    }
}