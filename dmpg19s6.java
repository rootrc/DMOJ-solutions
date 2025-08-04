import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in)); 
        StringTokenizer st = new StringTokenizer(br.readLine());   
        int N = Integer.parseInt(st.nextToken());
        int Q = Integer.parseInt(st.nextToken());
        int [] arr = new int [N];
        int [] prefix = new int [N + 1];
        int [] oneCount = new int [N + 1];
        ArrayList <Integer> ones = new ArrayList <>();
        st = new StringTokenizer(br.readLine()); 
        for (int i = 0; i < N; i++) {
            int n = Integer.parseInt(st.nextToken());
            arr [i] = n;
            prefix [i + 1] = prefix [i] + n;
            if (n == 1) {
                ones.add(i);
                oneCount [i + 1] = oneCount [i] + 1;
            } else {
                oneCount [i + 1] = oneCount [i];
            }
        }
        ones.add(N);
        int [] lDistanceToOne = new int [N];
        for (int i = 0; i < ones.get(0); i++) {
            lDistanceToOne[i] = Integer.MAX_VALUE;
        }
        for (int i = 0; i < ones.size() - 1; i++) {
            for (int j = ones.get(i) + 1; j < ones.get(i + 1); j++) {
                lDistanceToOne[j] = lDistanceToOne[j - 1] + 1;
            }
        }
        ones.remove(ones.size() - 1);
        Collections.reverse(ones);
        ones.add(-1);
        int [] rDistanceToOne = new int [N];
        for (int i = N - 1; i > ones.get(0); i--) {
            rDistanceToOne[i] = Integer.MAX_VALUE;
        }
        for (int i = 0; i < ones.size() - 1; i++) {
            for (int j = ones.get(i) - 1; j > ones.get(i + 1); j--) {
                rDistanceToOne[j] = rDistanceToOne[j + 1] + 1;
            }
        }
        for (int i = 0; i < Q; i++) {
            st = new StringTokenizer(br.readLine()); 
            int l = Integer.parseInt(st.nextToken()) - 1;
            int r = Integer.parseInt(st.nextToken()) - 1;
            int x = Integer.parseInt(st.nextToken());
            if ((prefix[r + 1] - prefix[l]) % 2 == x % 2) {
                if (prefix[r + 1] - prefix[l] >= x) {
                    System.out.println("YES");
                } else {
                    System.out.println("NO");
                }
            } else if (oneCount[r + 1] - oneCount[l] != 0) {
                if (prefix[r + 1] - prefix[l] - 2 * Math.min(rDistanceToOne[l], lDistanceToOne[r]) - 1 >= x) {
                    System.out.println("YES");
                } else {
                    System.out.println("NO");
                }
            } else {
                System.out.println("NO");
            }
        }
    }
}