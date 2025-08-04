import java.io.*;
import java.util.*;

public class Test {
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        double N = Integer.parseInt(st.nextToken());
        double M = Integer.parseInt(st.nextToken());
        double output = (N + Math.sqrt(3) * Math.sqrt(4 * M - N * N)) / 4;
        if (Double.isNaN(output)) {
            System.out.println("no");
        } else {
            System.out.println(output);
        }
    }
}