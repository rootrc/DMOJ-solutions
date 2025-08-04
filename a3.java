import java.util.*;
public class main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        for (int i = 0; i < n; i++){
            int a = sc.nextInt() + 1;
            while (!(((a%1000)*(a%1000)*(a%1000)) % 1000 == 888)) {
                a++;
            }
            System.out.println(a);
        }
    }
}