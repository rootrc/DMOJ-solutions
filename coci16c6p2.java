import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int N = Integer.parseInt(st.nextToken());
        int D = Integer.parseInt(st.nextToken());
        int [] arr = new int [N];
        st = new StringTokenizer(br.readLine());
        for (int i = 0; i < N; i++) {
            arr[i] = Integer.parseInt(st.nextToken());;
        }
        int count = 0;
        int index = 0;
        int distance = 0;
        while (index != N - 1) {
            if (arr[index] == 1) {
                distance = 0;
            } else {
                distance++;
            }
            if (distance == D) {
                distance = 0;
                count++;
            }
            index++;
        }
        System.out.println(count); 
    }  
}