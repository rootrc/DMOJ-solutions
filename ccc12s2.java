import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        HashMap <Character, Integer> map = new HashMap <Character, Integer>();
        map.put('I', 1);
        map.put('V', 5);
        map.put('X', 10);
        map.put('L', 50);
        map.put('C', 100);
        map.put('D', 500);
        map.put('M', 1000);
        String str = br.readLine();
        int count = 0;
        for (int i = 0; i < str.length() - 2; i+= 2) {
            if (map.get(str.charAt(i + 1)) < map.get(str.charAt(i + 3))) {
                count -= Integer.parseInt(String.valueOf(str.charAt(i))) * map.get(str.charAt(i + 1));
            } else {
                count += Integer.parseInt(String.valueOf(str.charAt(i))) * map.get(str.charAt(i + 1));
            }
        }
        count += Integer.parseInt(String.valueOf(str.charAt(str.length() - 2))) * map.get(str.charAt(str.length() - 1));
        System.out.println(count);
        
        
    }
}