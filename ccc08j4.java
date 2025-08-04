import java.io.*;
import java.util.*;

public class Test{
    static String output = "";
    static StringTokenizer st = new StringTokenizer("");
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        while (true) {
            st = new StringTokenizer(br.readLine());
            String a = st.nextToken();
            if (a.equals("0")) {
                break;
            } else if (!a.equals("+") && !a.equals("-")) {
                System.out.println(a);
            } else {
                process(a);
                System.out.println(output.substring(0, output.length() - 1));
                output = "";
            }
        }

    }
    public static void process(String a) {
        String b = st.nextToken();
        if (b.equals("+") || b.equals("-")) { 
            process(b);
            String c = st.nextToken();
            if (c.equals("+") || c.equals("-")) { 
                process(c);
                output += a + " ";
            } else {
                output += c + " " + a + " ";
            }
        } else {
            String c = st.nextToken();
            if (c.equals("+") || c.equals("-")) { 
                output += b + " ";
                process(c);
                output += a + " ";

            } else {
                output += b + " " + c + " " + a + " ";
            }
        }
    }   

}