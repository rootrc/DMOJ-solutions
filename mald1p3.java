import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in)); 
        StringTokenizer st = new StringTokenizer (br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int K = Integer.parseInt(st.nextToken());
        int [] arr = new int [N];
        st = new StringTokenizer (br.readLine());
        for (int i = 0; i < N; i++) {
            arr[i] = Integer.parseInt(st.nextToken());
        }
        Arrays.sort(arr);
        Deque <Integer> deque = new LinkedList <>();
        for (int i = 0; i < N; i++) {
            deque.addLast(arr[i]);
        }
        int day = arr[K - 1] - 1;
        int temp = 0;
        for (int i = 0; i < K - 1; i++) {
            deque.pollFirst();
        }
        while (!deque.isEmpty()) {
            day++;
            while (true) {
                if (!deque.isEmpty()) {
                    if (day >= deque.peekFirst()) {
                        deque.pollFirst();
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            }
            for (int i = 0; i < temp; i++) {
                deque.pollLast();
            }
            temp = (N - deque.size()) / K;
        }
        System.out.println(day);
    }
}