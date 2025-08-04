import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) {
        Scanner sc = new Scanner (System.in);
        int solution = Integer.MAX_VALUE;
        String city = "";
        while (true) {
            String str = sc.nextLine();
            if (Integer.parseInt(str.substring(str.indexOf(" ") + 1, str.length())) < solution){
                solution = Integer.parseInt(str.substring(str.indexOf(" ") + 1, str.length()));
                city = str.substring(0, str.indexOf(" "));
            }
            solution = Math.min(Integer.parseInt(str.substring(str.indexOf(" ") + 1, str.length())), solution);
            if (str.replace("Waterloo", "") != str) {
                break;
            }
        }
        System.out.print(city);
    }

          
}