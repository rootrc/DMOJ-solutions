import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        for (int set = 0; set < n; set++) {
            int subjectsLength = sc.nextInt();
            int verbsLength = sc.nextInt();
            int objectsLength = sc.nextInt();
            sc.nextLine();
            String [] subjects = new String [subjectsLength];
            String [] verbs = new String [verbsLength];
            String [] objects = new String [objectsLength];
            for (int i = 0; i < subjectsLength; i++) {
                subjects [i] = sc.nextLine();
            }
            for (int i = 0; i < verbsLength; i++) {
                verbs [i] = sc.nextLine();
            }
            for (int i = 0; i < objectsLength; i++) {
                objects [i] = sc.nextLine();
            }
            for (int i = 0; i < subjectsLength; i++) {
                for (int j = 0; j < verbsLength; j++) {
                    for (int k = 0; k < objectsLength; k++) {
                        System.out.println(subjects[i] + " " + verbs[j] + " " + objects[k] + ".");
                    }
                }
            }
        }

    }


}