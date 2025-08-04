import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        StringTokenizer st1 = new StringTokenizer(br.readLine());
        StringTokenizer st2 = new StringTokenizer(br.readLine());
        HashMap <String, String> map = new HashMap <>();
        Boolean output = true; 
        for (int i = 0; i < N; i++) {
            String a = st1.nextToken();
            String b = st2.nextToken();
            if (a.equals(b)) {
                output = false;
                break;
            }
            if (map.keySet().contains(b)) {
                if (!map.get(b).equals(a)) {
                    output = false;
                    break;
                }
            }
            map.put(a, b);
        }
        if (output) {
            System.out.println("good");
        } else {
            System.out.println("bad");
        }

    }

}