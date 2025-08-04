import java.io.*;
import java.util.*;

public class Test {
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        int A = Integer.parseInt(br.readLine());
        int B = Integer.parseInt(br.readLine());
        if (A >= 3 && B <= 4) {
            System.out.println("TroyMartian");
        } 
        if (A <= 6 && B >= 2) {
            System.out.println("VladSaturnian");
        } 
        if (A <= 2 && B <= 3) {
            System.out.println("GraemeMercurian");
        }
        
    }
}