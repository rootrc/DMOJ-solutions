import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int trolleys = Integer.parseInt(st.nextToken());
        int days = Integer.parseInt(st.nextToken());
        int [] people = new int [trolleys + 1];
        st = new StringTokenizer(br.readLine());
        people [0] = 0;
        for (int i = 0; i < trolleys; i++) {
            people [i + 1] = people [i] + Integer.parseInt(st.nextToken());
        }
        int arrStart = 0;
        int arrEnd = trolleys;
        for (int i = 0; i < days; i++) {
            int day = Integer.parseInt(br.readLine());
            int left = people [day + arrStart] - people [arrStart];
            int right = people [arrEnd] - people [day + arrStart];
            if (left >= right) {
                System.out.println(left);
                arrStart += day;
            } else {
                System.out.println(right);
                arrEnd = day + arrStart;
            }
        }
    }

}