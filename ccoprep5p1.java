import java.io.*;
import java.util.*;

public class Test {
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        int T = Integer.parseInt(br.readLine());
        for (int test = 0; test < T; test++) {
            StringTokenizer st = new StringTokenizer(br.readLine());
            int rows = Integer.parseInt(st.nextToken());
            int cols = Integer.parseInt(st.nextToken());
            boolean [][] arr = new boolean[rows][cols];
            for (int i = 0; i < rows; i++) {
                st = new StringTokenizer(br.readLine());
                for (int j = 0; j < cols; j++) {
                    if (st.nextToken().charAt(0) == 'F'){
                        arr[i][j] = true;
                    }
                }
            }
            int output = 0;
            int [] histogram = new int [cols];
            for (int i = 0; i < cols; i++) {
                if (arr[0][i]) {
                    histogram[i]++;
                }
            }
            output = Math.max(output, eval(histogram));
            for (int i = 1; i < rows; i++) {
                for (int j = 0; j < cols; j++) {
                    if (arr[i][j]) {
                        histogram[j]++;
                    } else {
                        histogram[j] = 0;
                    }
                }
                output = Math.max(output, eval(histogram));
            }
            System.out.println(3 * output);
            if (test != T - 1) {
                br.readLine();
            }
        }
    }
    public static int eval(int [] histogram) {
        Deque <Integer> stack = new ArrayDeque<>();
        stack.push(-1);
        int max = 0;
        for (int i = 0; i < histogram.length; i++) {
            while ((stack.peek() != -1) && (histogram[stack.peek()] >= histogram[i])) {
                max = Math.max(max, histogram[stack.pop()] * (i - stack.peek() - 1));
            }
            stack.push(i);
        }
        while (stack.peek() != -1) {
            max = Math.max(max, histogram[stack.pop()] * (histogram.length - stack.peek() - 1));
        }
        return max;
    }
}