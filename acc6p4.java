import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer (br.readLine());
        System.out.println((long) Math.pow(Long.parseLong(st.nextToken()), Long.parseLong(st.nextToken())));
    }
}