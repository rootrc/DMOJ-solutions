import java.io.*;
    import java.util.*;

    public class Test {
        public static void main(String[] args) {
            Scanner sc = new Scanner(System.in);
            int n = sc.nextInt();
            sc.nextLine();
            for (int i = 0; i < n; i++){
            String line1 = sc.nextLine();
            String line2 = sc.nextLine();
            String line3 = sc.nextLine();
            if (process(line1, line2) && process(line1, line3) && process(line2, line3)) {
                System.out.println("Yes");
            } else {
                System.out.println("No");
            }

            }
        }
        public static Boolean process(String line1, String line2) {
            if (line1.length() <= line2.length()) {
                return !(line2.indexOf(line1) == 0 || line2.indexOf(line1) == line2.length() - line1.length());
            } else {
                return !(line1.indexOf(line2) == 0 || line1.indexOf(line2) == line1.length() - line2.length());
            }
        }

            
    }