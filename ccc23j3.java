import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        int [] arr = new int [5];
        for (int i = 0; i < N; i++) {
            String str = br.readLine();
            for (int j = 0; j < 5; j++) {
                if (str.charAt(j) == 'Y') {
                    arr [j] ++;
                }
            }
        }
        int max = 0;
        ArrayList <Integer> list = new ArrayList <>();
        for (int i = 0; i < 5; i++) {
            if (arr [i] > max) {
                max = arr[i];
                list.clear();
                list.add(i);
            } else if (arr [i] == max) {
                list.add(i);
            }
        }
        Collections.sort(list);
        String output = "";
        for (int i: list) {
            output += (i + 1) + ",";
        }  
        System.out.println(output.substring(0, output.length() - 1));
    }
}