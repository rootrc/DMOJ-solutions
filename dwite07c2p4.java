import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        for (int i = 0; i < 5; i++) {
            System.out.println(process(br.readLine()));
        } 
    }
    public static String process(String input) {
        ArrayList <Character> list = new ArrayList <Character>();
        list.add('h');
        for (int i = 0; i < input.length(); i++) {
            char n = input.charAt(i);
            if (n == '(' || n == '[' || n == '{') {
                list.add(n);
            } else if (n == ')' || n == ']' || n == '}') {
                switch (n) {
                    case ')':
                        if (list.get(list.size() - 1) == '(') {
                            list.remove(list.size() - 1);
                        } else {
                            return "not balanced";
                        }
                        break;
                    case ']':
                        if (list.get(list.size() - 1) == '[') {
                            list.remove(list.size() - 1);
                        } else {
                            return "not balanced";
                        }
                        break; 
                    case '}':
                        if (list.get(list.size() - 1) == '{') {
                            list.remove(list.size() - 1);
                        } else {
                            return "not balanced";
                        }
                        break;
                }
            }

        }
        if (list.size() == 1) {
            return "balanced";
        } else {
            return "not balanced";
        }
    }
}