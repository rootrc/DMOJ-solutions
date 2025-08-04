import java.io.*;
    import java.util.*;

    public class Test {
        public static void main(String[] args) {
            Scanner sc = new Scanner(System.in);
            String key = sc.nextLine();
            String word = sc.nextLine();
            int letter = 0;
            String alpha = "ABCDEFGHIJKLMNOPQRSTUVWXYZABCDEFGHIJKLMNOPQRSTUVWXYZ";
            for (int i = 0; i < word.length(); i++){
                if (Character.isLetter(word.charAt(i))) {
                    System.out.print(String.valueOf(alpha.charAt(alpha.indexOf(String.valueOf(word.charAt(i))) + alpha.indexOf(String.valueOf(key.charAt(letter))))));
                    if (letter < key.length() - 1) {
                        letter++;
                    } else {
                        letter = 0;
                    }
                } 

            }
            
        }

            
    }