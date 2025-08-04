import java.io.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        String str1 = br.readLine();
        String str2 = br.readLine();
        int count = 0;
        for (int i = 0; i < N; i++) {
            if (str1.charAt(i) == str2.charAt(i) && str1.charAt(i) == 'C') {
                count++;
            }
        }
        System.out.println(count);
    }
}