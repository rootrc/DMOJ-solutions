import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        String str = br.readLine();
        Deque <Character> deque = new LinkedList <>();
        for (char c: str.toCharArray()) {
            if (deque.isEmpty()) {
                deque.addFirst(c);
            } else {
                if (c <= deque.peekFirst()) {
                    deque.addFirst(c);
                } else {
                    deque.addLast(c);
                }
            }
        }
        while (!deque.isEmpty()) {
            System.out.print(deque.pollFirst());
        }
    }
}