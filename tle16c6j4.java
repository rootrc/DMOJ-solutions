import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int [] inputs = new int[3];
        for (int i = 0; i < 3; i++) {
           inputs [i] = Integer.parseInt(st.nextToken());
        }
        Deque <Integer> q1 = new LinkedList <>();
        Deque <Integer> q2 = new LinkedList <>();
        Deque <Integer> q3 = new LinkedList <>();
        st = new StringTokenizer(br.readLine());
        for(int i = 0; i < inputs[0]; i++) {
            q1.addLast(Integer.parseInt(st.nextToken()));
        } 
        st = new StringTokenizer(br.readLine());
        for(int i = 0; i < inputs[1]; i++) {
            q2.addLast(Integer.parseInt(st.nextToken()));
        } 
        st = new StringTokenizer(br.readLine());
        for(int i = 0; i < inputs[2]; i++) {
            q3.addLast(Integer.parseInt(st.nextToken()));
        } 
        int t1 = 0;
        int t2 = 0;
        int t3 = 0;
        int t = 0;
        int secondsLeft;
        while (true) {
            t+= 30;
            if (q1.isEmpty() && q2.isEmpty() && q3.isEmpty()) {
                System.out.println(Math.max(Math.max(t1, t2), t3));
                break;
            }
            secondsLeft = 30;
            while (q1.size() > 0) {
                if (q1.peekFirst() <= secondsLeft) {
                    t1 += q1.peekFirst();
                    secondsLeft -= q1.pollFirst();
                } else {
                    t1 += secondsLeft;
                    q1.addFirst(q1.pollFirst() - secondsLeft);
                    secondsLeft = 0;
                    break;
                }
            }
            secondsLeft = 30;
            while (q2.size() > 0) {
                if (q2.peekFirst() <= secondsLeft) {
                    t2 += q2.peekFirst();
                    secondsLeft -= q2.pollFirst();
                } else {
                    t2 += secondsLeft;
                    q2.addFirst(q2.pollFirst() - secondsLeft);
                    secondsLeft = 0;
                    break;
                }
            }
            secondsLeft = 30;
            while (q3.size() > 0) {
                if (q3.peekFirst() <= secondsLeft) {
                    t3 += q3.peekFirst();
                    secondsLeft -= q3.pollFirst();
                } else {
                    t3 += secondsLeft;
                    q3.addFirst(q3.pollFirst() - secondsLeft);
                    secondsLeft = 0;
                    break;
                }
            }
            if (q1.size() > Math.max(q2.size(), q3.size())) {
                if (q2.size() < q3.size()) {
                    if (q2.isEmpty()) {
                        t2 = t;
                    }
                    q2.addLast(q1.pollLast());
                } else if (q2.size() > q3.size()) {
                    if (q3.isEmpty()) {
                        t3 = t;
                    }
                    q3.addLast(q1.pollLast());
                }
            } else if (q2.size() > Math.max(q1.size(), q3.size())) {
                if (q1.size() < q3.size()) {
                    if (q1.isEmpty()) {
                        t1 = t;
                    }
                    q1.addLast(q2.pollLast());
                } else if (q1.size() > q3.size()) {
                    if (q3.isEmpty()) {
                        t3 = t;
                    }
                    q3.addLast(q2.pollLast());
                }
            } else if (q3.size() > Math.max(q1.size(), q2.size())) {
                if (q1.size() < q2.size()) {
                    if (q1.isEmpty()) {
                        t1 = t;
                    }
                    q1.addLast(q3.pollLast());
                } else if (q1.size() > q2.size()) {
                    if (q2.isEmpty()) {
                        t2 = t;
                    }
                    q2.addLast(q3.pollLast());
                }
            }

        }
    }

}