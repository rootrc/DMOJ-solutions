import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int K = Integer.parseInt(st.nextToken());
        int N = Integer.parseInt(st.nextToken());
        String [] arr = new String [K];
        for (int i = 0; i < K; i++) {
            arr [i] = br.readLine();
        }
        Arrays.sort(arr);
        Queue <String> [] words = new LinkedList[26];
        for (int i = 0; i < 26; i++) {
            words[i] = new LinkedList <String>();
        }
        for (int i = 0; i < K; i++) {
            words[arr[i].charAt(0) - 97].add(arr[i]);
        }
        for (int i = 0; i < N; i++) {
            int n = br.readLine().charAt(0) - 97;
            String str = words[n].poll();
            System.out.println(str);
            words[n].add(str);
        }
    }  
}