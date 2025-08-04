import java.io.*;
import java.util.*;

public class Test {
    static int [] arr;
    static ArrayList <int[]> list = new ArrayList <>();
    static ArrayList <Long> listCount = new ArrayList <>();
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        String str = br.readLine();
        arr = new int [str.length()];
        for (int i = 0; i < str.length(); i++) {
            if (str.charAt(i) == 'L') {
                arr[i] = 1;
            } else if (str.charAt(i) == 'A' || str.charAt(i) == 'E' || str.charAt(i) == 'I' || str.charAt(i) == 'O' || str.charAt(i) == 'U') {
                arr[i] = 2;
            } else if (str.charAt(i) != '_') {
                arr[i] = 3;
            }
        }
        if (str.contains("L")) {
            process(arr.clone(), 0, 1, true);
        } else {
            process(arr.clone(), 0, 1, false);
        }
        long count = 0;
        for (int j = 0; j < list.size(); j++) {
            int [] test = list.get(j);
            boolean flag = true;
            for (int i = 0; i < test.length - 2; i++) {
                if (test[i] == test[i + 1] && test[i] == test[i + 2]) {
                    flag = false;
                    break;
                }
                if (test[i] != 2 && test[i + 1] != 2 && test[i + 2] != 2) {
                    flag = false;
                    break;
                }
            }
            if (flag) {
                count += listCount.get(j);
            }
        }
        System.out.println(count);
    }
    public static void process(int [] arr, int index, long count, boolean L) {
        if (index == arr.length) {
            if (L) {
                list.add(arr);
                listCount.add(count);
            }
            return;
        }
        if (arr[index] == 0) {
            int [] temp = arr.clone();
            temp[index] = 1;
            process(temp, index + 1, count, true);
            temp = arr.clone();
            temp[index] = 2;
            process(temp, index + 1, count * 5, L);
            temp = arr.clone();
            temp[index] = 3;
            process(temp, index + 1, count * 20, L);
        } else {
            process(arr, index + 1, count, L);
        }
        
    }
}