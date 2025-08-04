import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String [] directions = new String [5];
        String [] locations =  new String [6];
        locations [0] = "HOME"; 
        int length = 0;
        for (int i = 0; i < 5; i++) {
            directions [i] = sc.nextLine();
            locations [i + 1] = sc.nextLine();
            if (locations [i + 1].equals("SCHOOL")) {
                length = i;
                break;
            }
        }
        for (int i = length; i >= 0; i--) {
            if (directions [i].equals("R")) {
                if (locations [length - i + 1].equals("SCHOOL")) {
                    System.out.println("Turn LEFT into your " + locations [i] + ".");
                } else {
                System.out.println("Turn LEFT onto " + locations [i] + " street.");
                }
            } else {
                if (locations [length - i + 1].equals("SCHOOL")) {
                    System.out.println("Turn RIGHT into your " + locations [i] + ".");
                } else {
                System.out.println("Turn RIGHT onto " + locations [i] + " street.");
                }
            }

        }
    }


}