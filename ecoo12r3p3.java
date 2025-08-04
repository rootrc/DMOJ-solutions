import java.io.*;
import java.util.*;

public class Test{
    static StringTokenizer st;
    public static void main(String[] args) throws IOException{
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        for (int i = 0; i < 10; i++) {
            st = new StringTokenizer(br.readLine());
            System.out.println(process(st.nextToken().charAt(1)));
        }
    }
    public static int process(char oper) {
        String a = st.nextToken();
        switch (oper) {
            case '+':
                if (a.charAt(0) != '(') {
                    String b = st.nextToken();
                    if (b.charAt(0) != '(') {
                        return (Integer.parseInt(a) + Integer.parseInt(Character.toString(b.charAt(0))));
                    } else {
                        return (Integer.parseInt(a) + process(b.charAt(1)));
                    }
                } else {
                    int temp = process(a.charAt(1));
                    String b = st.nextToken();
                    if (b.charAt(0) != '(') {
                        return (temp + Integer.parseInt(Character.toString(b.charAt(0))));
                    } else {
                        return (temp + process(b.charAt(1)));
                    }
                }
            case '-':
                if (a.charAt(0) != '(') {
                    String b = st.nextToken();
                    if (b.charAt(0) != '(') {
                        return (Integer.parseInt(a) - Integer.parseInt(Character.toString(b.charAt(0))));
                    } else {
                        return (Integer.parseInt(a) - process(b.charAt(1)));
                    }
                } else {
                    int temp = process(a.charAt(1));
                    String b = st.nextToken();
                    if (b.charAt(0) != '(') {
                        return (temp - Integer.parseInt(Character.toString(b.charAt(0))));
                    } else {
                        return (temp - process(b.charAt(1)));
                    }
                }
            case '*':
                if (a.charAt(0) != '(') {
                    String b = st.nextToken();
                    if (b.charAt(0) != '(') {
                        return (Integer.parseInt(a) * Integer.parseInt(Character.toString(b.charAt(0))));
                    } else {
                        return (Integer.parseInt(a) * process(b.charAt(1)));
                    }
                } else {
                    int temp = process(a.charAt(1));
                    String b = st.nextToken();
                    if (b.charAt(0) != '(') {
                        return (temp * Integer.parseInt(Character.toString(b.charAt(0))));
                    } else {
                        return (temp * process(b.charAt(1)));
                    }
                }
            case 'q':
                if (a.charAt(0) != '(') {
                    String b = st.nextToken();
                    if (b.charAt(0) != '(') {
                        return (Integer.parseInt(a) / Integer.parseInt(Character.toString(b.charAt(0))));
                    } else {
                        return (Integer.parseInt(a) / process(b.charAt(1)));
                    }
                } else {
                    int temp = process(a.charAt(1));
                    String b = st.nextToken();
                    if (b.charAt(0) != '(') {
                        return (temp / Integer.parseInt(Character.toString(b.charAt(0))));
                    } else {
                        return (temp / process(b.charAt(1)));
                    }
                }
            case 'r':
                if (a.charAt(0) != '(') {
                    String b = st.nextToken();
                    if (b.charAt(0) != '(') {
                        return (Integer.parseInt(a) % Integer.parseInt(Character.toString(b.charAt(0))));
                    } else {
                        return (Integer.parseInt(a) % process(b.charAt(1)));
                    }
                } else {
                    int temp = process(a.charAt(1));
                    String b = st.nextToken();
                    if (b.charAt(0) != '(') {
                        return (temp % Integer.parseInt(Character.toString(b.charAt(0))));
                    } else {
                        return (temp % process(b.charAt(1)));
                    }
                }
        }
        return 0;
    }   

}