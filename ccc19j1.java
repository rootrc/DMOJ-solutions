import java.io.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int a = 3 * Integer.parseInt(br.readLine()) + 2 * Integer.parseInt(br.readLine()) + Integer.parseInt(br.readLine());
        int b = 3 * Integer.parseInt(br.readLine()) + 2 * Integer.parseInt(br.readLine()) + Integer.parseInt(br.readLine());
        if (a > b) {
            System.out.println("A");
        } else if (a < b) {
            System.out.println("B");
        } else {
            System.out.println("T");
        }
    }
}