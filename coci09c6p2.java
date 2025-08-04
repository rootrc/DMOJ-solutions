import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int S = Integer.parseInt(st.nextToken());
        int R = Integer.parseInt(st.nextToken());
        ArrayList <Integer> damaged = new ArrayList <>();
        st = new StringTokenizer(br.readLine());
        for (int i = 0; i < S; i++) {
            damaged.add(Integer.parseInt(st.nextToken()));
        }
        HashSet <Integer> reserve = new HashSet <>();
        st = new StringTokenizer(br.readLine());
        for (int i = 0; i < R; i++) {
            reserve.add(Integer.parseInt(st.nextToken()));
        }
        Collections.sort(damaged);
        ArrayList <Integer> damaged2 = new ArrayList <>();
        int count = S;
        for (int i = 0; i < damaged.size(); i++) {
            if (reserve.contains(damaged.get(i))) {
                reserve.remove(damaged.get(i));
                count--;
            } else {
                damaged2.add(damaged.get(i));
            }
        }
        Collections.sort(damaged2);
        for (int i = 0; i < damaged2.size(); i++) {
            if (reserve.contains(damaged2.get(i) - 1)) {
                reserve.remove(damaged2.get(i) - 1);
                count--;
            } else if (reserve.contains(damaged2.get(i) + 1)) {
                reserve.remove(damaged2.get(i) + 1);
                count--;
            }
        }       
        System.out.println(count);
    }
}