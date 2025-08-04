import java.io.*;
import java.util.*;

public class Test{
    static HashSet <Integer> set = new HashSet <>();
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        while (true) {
            String str = br.readLine();
            if (str.equals("X")) {
                break;
            }
            if (isMonkeyWord(str)) {
                System.out.println("YES");
            } else {
                System.out.println("NO");
            }

        }
    
    }
    public static Boolean isAWord(String str) {
        if (str.equals("A")) {
            return true;
        }
        if (str.length() >= 3) {
            if (str.charAt(0) == 'B' && isMonkeyWord(str.substring(1, str.length() - 1)) && str.charAt(str.length() - 1) == 'S') {
                return true;
            }
        }   
        return false;
    }
    public static Boolean isMonkeyWord(String str) {
        for (int i = 1; i <= str.length(); i++) {
            if (isAWord(str.substring(0, i))) {
                if (i == str.length()) {
                    return true;
                } 
                if (str.charAt(i) == 'N' && isMonkeyWord(str.substring(i + 1))) {
                    return true;
                }
            }
        }
        return false;


    }
}