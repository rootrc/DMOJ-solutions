import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        String N = br.readLine();
        String M = br.readLine();
        HashMap <Character, Integer> map = new HashMap <>();
        StringTokenizer st = new StringTokenizer(br.readLine());
        map.put('A', Integer.parseInt(st.nextToken()));
        map.put('C', Integer.parseInt(st.nextToken()));
        map.put('G', Integer.parseInt(st.nextToken()));
        map.put('T', Integer.parseInt(st.nextToken()));
        int min = Integer.MAX_VALUE;
        for (int i = 0; i < N.length(); i++) {
            int value = 0;
            int position = i;
            boolean hasNextChar = true;
            for (char j: M.toCharArray()) {
                if (hasNextChar && j == N.charAt(position)) {
                    if (position < N.length() - 1) {
                        position++;
                    } else {
                        hasNextChar = false;
                    }
                } else {
                    value += map.get(j);
                }
            }
            min = Math.min(min, value);
        }
        System.out.println(min);
    }
}