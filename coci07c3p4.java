import java.io.*;
import java.util.*;
public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer("");
        int N = Integer.parseInt(br.readLine());
        int [][] coords = new int [N][2];
        HashMap <Integer, Integer> x = new HashMap <>();
        HashMap <Integer, Integer> y = new HashMap <>();
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            int temp = Integer.parseInt(st.nextToken());
            coords [i][0] = temp;
            if (x.containsKey(temp)) {
                x.put(temp, x.get(temp) + 1);
            } else {
                x.put(temp, 1);
            }
            temp = Integer.parseInt(st.nextToken());
            coords [i][1] = temp;
            if (y.containsKey(temp)) {
                y.put(temp, y.get(temp) + 1);
            } else {
                y.put(temp, 1);
            }
        }
        long count = 0;
        for (int i = 0; i < N; i++) {
            count += (((long) x.get(coords[i][0]) - 1) * ((long) y.get(coords[i][1]) - 1));
        }
        System.out.println(count);
    }
}