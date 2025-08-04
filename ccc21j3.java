import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        String direction = "";
        while (true) {
            int N = Integer.parseInt(br.readLine());
            if (N == 99999) {
                break;
            }
            if ((N / 1000 + N / 10000) == 0) {
                System.out.print(direction);
            } else if ((N / 1000 + N / 10000) % 2 == 0) {
                System.out.print("right ");
                direction = "right ";
            } else {
                System.out.print("left ");
                direction = "left ";
            }
            System.out.println(N % 1000);
        }

    }
}