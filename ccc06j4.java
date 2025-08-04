import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        ArrayList <Integer>[] adjList = new ArrayList [7]; 
        for (int i = 0; i < 7; i++) {
            adjList [i] = new ArrayList <>();
        }
        adjList[6].add(0);
        adjList[3].add(0);
        adjList[0].add(1);
        adjList[3].add(2);
        adjList[5].add(2);
        while (true) {
            int a = Integer.parseInt(br.readLine()) - 1;
            int b = Integer.parseInt(br.readLine()) - 1;
            if (a == -1 && b == -1) {
                break;
            }
            adjList[b].add(a);
        }
        String output = "";
        HashSet <Integer> set = new HashSet <>();
        for (int i = 0; i < 7; i++) {
            for (int j = 0; j < 7; j++) {
                if (!set.contains(j)) {
                    boolean thing = true;
                    for (int k: adjList [j]){
                        if (!set.contains(k)) {
                            thing = false;
                            break;
                        }
                    }
                    if (thing) {
                        output += (j + 1) + " ";
                        set.add(j);
                        break;
                    }
                }
            }
        }
        if (output.length() == 14) {
            System.out.println(output.substring(0, output.length() - 1));
        } else {
            System.out.println("Cannot complete these tasks. Going to bed.");
        }
    }
}