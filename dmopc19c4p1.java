import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine()); 
        for (int i = 0; i < N; i++) {
            System.out.println(process(br.readLine()));
        } 
    }
    public static String process(String input) {
        int output = 0;
        for (int j = 0; j < input.length(); j++) {
            if (input.charAt(j) == '(') {
                output += 1;
            } else if (input.charAt(j) == ')') {
                output -= 1;
            }
            if (output < 0) {
                return "NO";
            } 
        }
        if (output == 0) {
            return "YES";
        } else {
            return "NO";
        }
    }
}