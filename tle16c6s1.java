import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        int T = Integer.parseInt(br.readLine());
        HashMap <String, Integer> map = new HashMap <>();
        for (int i = 0; i < T; i++) {
            map.put(br.readLine(), i);
        }
        int N = Integer.parseInt(br.readLine());
        ArrayList<Integer> [] arr = new ArrayList[T];
        for (int i = 0; i < T; i++) {
            arr[i] = new ArrayList<Integer>();
        }
        for (int i = 0; i < N; i++) {
            String input = br.readLine();
            arr [map.get(input)].add(i + 1);
        }
        for (int i = 0; i < T; i++) {
            for (int j = 0; j < arr[i].size(); j++) {
                System.out.println(arr [i].get(j));
            }
        }
    
    }

}