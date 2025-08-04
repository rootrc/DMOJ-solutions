import java.io.*;
import java.util.*;

public class Test {
    @SuppressWarnings("unchecked")
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st;
        int N = Integer.parseInt(br.readLine());
        int E = Integer.parseInt(br.readLine());
        HashSet <Integer>[] arr = new HashSet[N];
        for (int i = 0; i < N; i++) {
            arr [i] = new HashSet <>();
        }
        int songs = 0;
        for (int i = 0; i < E; i++) {
            st = new StringTokenizer(br.readLine());
            int K = Integer.parseInt(st.nextToken());
            int max = 0;
            int [] villagers = new int [K];
            boolean flag = false;
            for (int j = 0; j < K; j++) {
                int n = Integer.parseInt(st.nextToken()) - 1;
                villagers[j] = n;
                if (n == 0) {
                    flag = true;
                    songs++;
                }
            }
            if (flag) {
                for (int j = 0; j < K; j++) {
                    arr [villagers[j]].add(songs);
                }
            } else {
                HashSet <Integer> set = new HashSet <>();
                for (int j = 0; j < K; j++) {
                    for (int k: arr [villagers[j]]) {
                        set.add(k);
                    }
                }
                for (int j = 0; j < K; j++) {
                    for (int k: set) {
                        arr[villagers[j]].add(k);
                    }
                }
            }
        }
        ArrayList <Integer> output = new ArrayList<>();
        for (int i = 0; i < N; i++) {
            if (arr[i].size() == songs) {
                output.add(i + 1);
            }
        }
        Collections.sort(output);
        for (int i: output) {
            System.out.println(i);
        }
    }
}