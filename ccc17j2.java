import java.io.*;
import java.util.*;

public class Main {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader (System.in));
        int N = Integer.parseInt(br.readLine());
        int K = Integer.parseInt(br.readLine());
        switch (K) {
            case 0:
                System.out.println(N);
                break;
            case 1:
                System.out.println(N * 11);
                break;
            case 2:
                System.out.println(N * 111);
                break;
            case 3:
                System.out.println(N * 1111);
                break;
            case 4:
                System.out.println(N * 11111);
                break;
            case 5:
                System.out.println(N * 111111);
                break;
        }
    }
}