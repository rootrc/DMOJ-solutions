import java.io.*;
import java.util.*;
public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        StringTokenizer st = new StringTokenizer(br.readLine());
        int R = Integer.parseInt(st.nextToken());
        int C = Integer.parseInt(st.nextToken());
        char [][] arr = new char [C][R];
        for (int i = 0; i < R; i++) {
            String str = br.readLine();
            for (int j = 0; j < C; j++) {
                arr [j][i] = str.charAt(j);
            }
        }
        ArrayList <String> list = new ArrayList <>();
        for (int i = 0; i < R; i++) {
            String temp = "";
            for (int j = 0; j < C; j++) {
                if (arr [j][i] == '#') {
                    if (temp.length() >= 2) {
                        list.add(temp);
                    }
                    temp = "";
                } else if (j == C - 1) {
                    temp += arr [j][i];
                    if (temp.length() >= 2) {
                        list.add(temp);
                    }
                } else {
                    temp += arr [j][i];
                }
            }
        }
        for (int i = 0; i < C; i++) {
            String temp = "";
            for (int j = 0; j < R; j++) {
                if (arr [i][j] == '#') {
                    if (temp.length() >= 2) {
                        list.add(temp);
                    }
                    temp = "";
                } else if (j == R - 1) {
                    temp += arr [i][j];
                    if (temp.length() >= 2) {
                        list.add(temp);
                    }
                } else {
                    temp += arr [i][j];
                }
            }
        }
        Collections.sort(list);
        System.out.println(list.get(0));
        
    }
}