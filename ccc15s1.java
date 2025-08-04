import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine()); 
        ArrayList <Integer> list = new ArrayList<Integer>();
        for (int i = 0; i < N; i++) {
            int n = Integer.parseInt(br.readLine());
            if (n != 0) {
                list.add(n);
            } else {
                list.remove(list.size() - 1);
            }
        } 
        int output = 0;
        for (int i: list) {
            output += i;
        }
        System.out.println(output);
    }
}