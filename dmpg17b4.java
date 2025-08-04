import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        for (int i = 1; i < 1024; i+= 2) {
            System.out.println(i);
        }
        for (int i = 1024; i >= 1; i-= 2) {
            System.out.println(i);
        }
    }
}