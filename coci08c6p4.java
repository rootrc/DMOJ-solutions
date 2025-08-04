import java.io.*;
import java.util.*;

public class Test {
    @SuppressWarnings("unchecked")
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        Deque <Integer>[] list = new Deque[3];
        for (int i = 0; i < 3; i++) {
            list [i] = new LinkedList<>();
        }
        StringTokenizer st = new StringTokenizer (br.readLine());
        for (int i = 0; i < N; i++) {
            int n = Integer.parseInt(st.nextToken());
            list[n % 3].addLast(n);
        }
        String output = "";
        if (list[0].size() > list[1].size() + list[2].size() + 1 || (list[0].size() == 0 && list[1].size() != 0 && list[2].size() != 0)) {
            System.out.println("impossible");
        } else {
            int temp = list[1].size() + list[2].size() - list[0].size();
            for (int i = 0; i < temp; i++) {
                if (!list[1].isEmpty()) {
                    output += list[1].pollLast() + " ";
                } else {
                    break;
                }
            }
            while (!list[0].isEmpty()) {
                output += list[0].pollLast() + " ";
                if (!list[1].isEmpty()) {
                    output += list[1].pollLast() + " ";
                } else if (!list[2].isEmpty()) {
                    output += list[2].pollLast() + " ";
                }
            }
            while (!list[2].isEmpty()) {
                output += list[2].pollLast() + " ";
            }
            System.out.println(output.substring(0, output.length() - 1));
        }
    }   
    
}