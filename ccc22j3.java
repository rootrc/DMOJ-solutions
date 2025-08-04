import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        String str = br.readLine();
        String output = "";
        boolean number = false;
        for (char i: str.toCharArray()) {
            if (number && i > 60) {
                number = false;
                System.out.println(output);
                output = "";
            }
            if (i == '+') {
                output += " tighten ";
            } else if (i == '-') {
                output += " loosen ";
            } else if (i < 60) {
                output += i;
                number = true;
            } else {
                output += i;
            }
        }
        System.out.println(output);
    }
}