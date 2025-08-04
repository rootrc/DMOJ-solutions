import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) {
        Scanner sc = new Scanner (System.in);
        String word = sc.nextLine(); 
        for (int i = 0; i < word.length(); i++) {
            int ASCII = (int)word.charAt(i);
            System.out.print(word.charAt(i));
            if ("aeiou".indexOf(word.charAt(i)) == -1) {
                if (ASCII - 96 < 4) {
                    System.out.print("a");
                } else if (ASCII - 96 < 8) {
                    System.out.print("e");
                } else if (ASCII - 96 < 13) {
                    System.out.print("i");
                } else if (ASCII - 96 < 19) {
                    System.out.print("o");
                } else {
                    System.out.print("u");
                }

                if ("eiou".indexOf((char)(ASCII + 1)) != -1) {
                    System.out.print((char)(ASCII + 2));
                } else if (ASCII == 'z'){
                    System.out.print("z");
                } else {
                    System.out.print((char)(ASCII + 1));
                }
            }
        }


    }

          
}