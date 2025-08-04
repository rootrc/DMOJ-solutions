import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String letters = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        String numbers = "22233344455566677778889999";
        int n = sc.nextInt();
        for (int i = 0; i < n; i++) {
            String phoneNumber = sc.next().replaceAll("-", "").substring(0, 10);
            for (int j = 0; j < 26; j++) {
                phoneNumber = phoneNumber.replace(String.valueOf(letters.charAt(j)), String.valueOf(numbers.charAt(j))); 
            }
            System.out.println(phoneNumber.substring(0, 3) + "-" + phoneNumber.substring(3, 6) + "-" + phoneNumber.substring(6));
        }
    

    }


}