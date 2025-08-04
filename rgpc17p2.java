import java.io.*;
import java.util.*;
public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        long M = Long.parseLong(st.nextToken());
        int Q = Integer.parseInt(st.nextToken());
        HashMap <Long, Integer> map = new HashMap <>();
        long [] prefix = new long [N + 1];
        st = new StringTokenizer(br.readLine());
        for (int i = 1; i < N + 1; i++) {
            long num = Long.parseLong(st.nextToken());
            prefix [i] = prefix [i - 1] + num;
            map.put(num, i - 1);
        }
        for (int i = 0; i < Q; i++) {
            st = new StringTokenizer(br.readLine());
            int a = map.get(Long.parseLong(st.nextToken()));
            int b = map.get(Long.parseLong(st.nextToken()));
            if (prefix[b + 1] - prefix[a] >= 2 * M) {
                System.out.println("Enough");
            } else {
                System.out.println("Not enough");
            }
        }
        /*
        int [] diff = new int [I + 1];
        for (int i = 0; i < J; i++) {
            st = new StringTokenizer(br.readLine());
            int l = Integer.parseInt(st.nextToken()) - 1;
            int r = Integer.parseInt(st.nextToken());
            int x = Integer.parseInt(st.nextToken());
            diff [l] += x;
            diff [r] -= x;
        }
        int count = 0;
        int num = 0;
        for (int i = 0; i < I; i++) {
            num += diff [i];
            if (num < N) {
                count++;
            }
        }*/
    }   
}