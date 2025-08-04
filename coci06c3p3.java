import java.io.*;
import java.util.*;
public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        ArrayList <int []> list = new ArrayList<>();
        for (int i = 0; i < N; i++) {
            String str = br.readLine();
            for (int j = 0; j < str.length(); j++) {
                if (str.charAt(j) != '.') {
                    list.add(new int [] {i, j});
                }
            }
        }
        int count = 0;
        for (int i = 0; i < list.size(); i++) {
            for (int j = i + 1; j < list.size(); j++) {
                for (int k = j + 1; k < list.size(); k++) {
                    if (list.get(i)[0] * (list.get(j)[1] - list.get(k)[1]) + list.get(j)[0] * (list.get(k)[1] - list.get(i)[1]) + list.get(k)[0] * (list.get(i)[1] - list.get(j)[1]) == 0) {
                        count ++;
                    }
                }
            }
        }
        System.out.println(count);
    }
}