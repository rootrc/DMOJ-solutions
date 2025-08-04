import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader (new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        ArrayList <Double> list = new ArrayList <Double>(); 
        while (st.hasMoreTokens()) {
            String n = st.nextToken();
            if ("+-*/%^".indexOf(n) != -1) {
                double b = list.get(list.size() - 1);
                list.remove(list.size() - 1);
                double a = list.get(list.size() - 1);
                list.remove(list.size() - 1);
                switch (n){
                    case "+":
                        list.add(a + b);
                        break;
                    case "-":
                        list.add(a - b);
                        break;
                    case "*":
                        list.add(a * b);
                        break;
                    case "/":
                        list.add(a / b);
                        break;
                    case "%":
                        list.add(a % b);
                        break;
                    case "^":
                        list.add(Math.pow(a, b));
                        break;
                }
            } else {
                list.add(Double.parseDouble(n));
            }
                
        }
    System.out.println(list.get(0));
    }    
    
}