import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int min = Integer.parseInt(br.readLine()); 
        int max = Integer.parseInt(br.readLine()); 
        int N = Integer.parseInt(br.readLine()); 
        ArrayList <Integer> list = new ArrayList <>();
        list.add(0);
        list.add(990);
        list.add(1010);
        list.add(1970);
        list.add(2030);
        list.add(2940);
        list.add(3060);
        list.add(3930);
        list.add(4060);
        list.add(4970);
        list.add(5030);
        list.add(5990);
        list.add(6010);
        list.add(7000);
        for (int i = 0; i < N; i++) {
            list.add(Integer.parseInt(br.readLine()));
        }
        Collections.sort(list);
        long [] dp = new long [list.size()];
        dp [0] = 1;
        for (int i = 1; i < list.size(); i++) {
            for (int j = i - 1; j >= 0; j--) {
                if (min <= list.get(i) - list.get(j) && list.get(i) - list.get(j) <= max) {
                    dp[i] += dp [j];
                } else if (list.get(i) - list.get(j) > max){
                    break;
                }
            }
        }
        System.out.println(dp[list.size()- 1]);
    }
}