import java.io.*;
import java.util.*;

public class Test {
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        int N = Integer.parseInt(br.readLine());
        System.out.println("The largest square has side length " + (int) Math.sqrt(N) + ".");
    }
}