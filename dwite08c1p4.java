import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        HashMap <Character, Integer> map = new HashMap <Character, Integer>();
        map.put('I', 1);
        map.put('V', 5);
        map.put('X', 10);
        map.put('L', 50);
        map.put('C', 100);
        map.put('D', 500);
        map.put('M', 1000);
        for (int j = 0; j < 5; j++) {
            String str = br.readLine();
            int output = 0;
            for (int i = 0; i < str.length() - 1; i++) {
                if (map.get(str.charAt(i)) >= map.get(str.charAt(i + 1))) {
                    output += map.get(str.charAt(i));
                } else {
                    output -= map.get(str.charAt(i));
                }
            }
            output += map.get(str.charAt(str.length() - 1));
            System.out.println(output);
        }
    }
}