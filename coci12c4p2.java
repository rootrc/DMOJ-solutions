import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        int count = 0;
        for (int i = 0; i < N; i++) {
            String str = br.readLine();
            if (process(str)) {
                count++;
            }
        }
        System.out.println(count);
    }
    public static boolean process(String str) {
        ArrayList <Character> word = new ArrayList <>();
        for (char i: str.toCharArray()) {
            if (word.isEmpty()) {
                word.add(i);
            } else {
                if (word.get(word.size() - 1) == i) {
                    word.remove(word.size() - 1);
                } else {
                    word.add(i);
                }
            }
        }
        if (word.isEmpty()) {
            return true;
        }
        return false;
    }
}