import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        int T = Integer.parseInt(br.readLine());
        for (int i = 0; i < T; i++) {
            ArrayList <Integer> stack = new ArrayList <Integer>(); 
            stack.add(0);
            int count = 1;
            int N = Integer.parseInt(br.readLine());
            int [] arr = new int [N];
            for (int j = N - 1; j >= 0; j--) {
                arr [j] = Integer.parseInt(br.readLine());
            }
            for (int j = 0; j < N; j++) {
                int tempCount = count;
                if (arr [j] == count) {
                    count ++; 
                }
                while (true) {
                    if (stack.get(stack.size() - 1) == count) {
                        stack.remove(stack.size() - 1);
                        count ++;
                    } else {
                        break;
                    }
                }
                if (arr [j] != tempCount) {
                    stack.add(arr [j]);
                }
            }
            for (int j = 0; j < stack.size(); j++) {
                if (stack.get(stack.size() - 1) == count) {
                    stack.remove(stack.size() - 1);
                    count ++;
                } else {
                    break;
                }
            }
            if (stack.size() == 1) {
                System.out.println("Y");
            } else {
                System.out.println("N");
            }
        }
    }    
    
}