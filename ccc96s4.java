import java.io.*;
import java.util.*;

public class Test {
    static HashMap <Character, Integer> map = new HashMap <Character, Integer>();
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        map.put('I', 1);
        map.put('V', 5);
        map.put('X', 10);
        map.put('L', 50);
        map.put('C', 100);
        map.put('D', 500);
        map.put('M', 1000);
        int N = Integer.parseInt(br.readLine());
        for (int i = 0; i < N; i++) {
            String str = br.readLine();
            String input = "";
            int count = 0;
            for (char j: str.toCharArray()) {
                if (j != '+' && j != '=') {
                    input += j;
                } else {
                    count += romanToNum(input);
                    input = "";
                }
            }
            if (count > 1000) {
                System.out.println(str + "CONCORDIA CUM VERITATE");
            } else {
                System.out.println(str + numToRoman(count));
            }
            
        }
    }
    public static int romanToNum(String str) {
        int output = 0;
        for (int i = 0; i < str.length() - 1; i++) {
            if (map.get(str.charAt(i)) >= map.get(str.charAt(i + 1))) {
                output += map.get(str.charAt(i));
            } else {
                output -= map.get(str.charAt(i));
            }
        }
        output += map.get(str.charAt(str.length() - 1));
        return output;
    }
    public static String numToRoman(int n) {
        String output = "";
        while (n >= 1000) {
            output += "M";
            n -= 1000;        }
        while (n >= 900) {
            output += "CM";
            n -= 900;
        }
        while (n >= 500) {
            output += "D";
            n -= 500;
        }
        while (n >= 400) {
            output += "CD";
            n -= 400;
        }
        while (n >= 100) {
            output += "C";
            n -= 100;
        }
        while (n >= 90) {
            output += "XC";
            n -= 90;
        }
        while (n >= 50) {
            output += "L";
            n -= 50;
        }
        while (n >= 40) {
            output += "XL";
            n -= 40;
        }
        while (n >= 10) {
            output += "X";
            n -= 10;
        }
        while (n >= 9) {
            output += "IX";
            n -= 9;
        }
        while (n >= 5) {
            output += "V";
            n -= 5;
        }
        while (n >= 4) {
            output += "IV";
            n -= 4;
        }
        while (n >= 1) {
            output += "I";
            n -= 1;
        }    
        return output;
    }
}