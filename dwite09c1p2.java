import java.io.*;
import java.util.*;

public class Test{
    static ArrayList <String> solution = new ArrayList<>();
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        for (int j = 0; j < 5; j++) {
            solution.clear();
            char [] str = br.readLine().toCharArray();
            process(str, "");
            Collections.sort(solution);
            for (int i = 0; i < solution.size(); i++) {
                System.out.println(solution.get(i));
            }
        }
    }
    public static void process(char [] str, String output) {
        if (output.length() != str.length) {
            for (int i = 0; i < str.length; i++) {
                if (str [i] != 0) {
                    char [] temp = str.clone();
                    temp [i] = 0;
                    process(temp, output + str[i]);
                }
            }
        } else {
            solution.add(output);
        }
    }   

}