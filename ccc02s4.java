import java.io.*;
import java.util.*;

public class Test {
    static int M;
    static int Q;
    static int [] times;
    static int [] memo;
    static ArrayList <Integer> order;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        M = Integer.parseInt(br.readLine());
        Q = Integer.parseInt(br.readLine());
        String [] names = new String [Q];
        times = new int [Q];
        for (int i = 0; i < Q; i++) {
            names [i] = br.readLine();
            times [i] = Integer.parseInt(br.readLine());
        }
        memo = new int [Q];
        for (int i = 0; i < Q; i++) {
            memo[i] = Integer.MAX_VALUE;
        }
        recurse(-1, new ArrayList <>());
        System.out.println("Total Time: " + memo [Q - 1]);
        int index = 0;
        for (int i = 1; i < order.size(); i++) {
            for (int j = index; j <= order.get(i); j++) {
                System.out.print(names[j] + " ");
            }
            System.out.println();
            index = order.get(i) + 1;
        }
        for (int i = index; i < Q; i++) {
            System.out.print(names[i] + " ");
        }
        System.out.println();
    }
    @SuppressWarnings("unchecked")
    public static void recurse(int index, ArrayList <Integer> list) {
        ArrayList <Integer> clone;
        int max = 0;
        for (int i = 1; i <= Math.min(M, Q - index - 1); i++) {
            max = Math.max(max, times[i + index]);
            int temp;
            if (index == -1) {
                temp = 0;
            } else {
                temp = memo[index];
            }
            if (temp + max < memo [i + index]) {
                clone = (ArrayList<Integer>) list.clone();
                clone.add(index);
                memo [i + index] = temp + max;
                recurse(index + i, clone);
                if (i + index == Q - 1) {
                    order = clone;
                }
            }    
        }
    }
}