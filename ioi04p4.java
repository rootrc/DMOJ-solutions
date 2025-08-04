import java.io.*;
import java.util.*;

public class Test {
    static int minPlateWidth = Integer.MAX_VALUE;
    static int minPlateHeight = Integer.MAX_VALUE;
    static int [][] memo;
    static boolean [][] memoExists;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int width = Integer.parseInt(st.nextToken());
        int height = Integer.parseInt(st.nextToken());
        int N = Integer.parseInt(br.readLine());
        memo = new int [width][height];
        memoExists = new boolean [width][height];
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            int w = Integer.parseInt(st.nextToken());
            int h = Integer.parseInt(st.nextToken());
            memoExists[w - 1][h - 1] = true;
            minPlateWidth = Math.min(minPlateWidth, w);
            minPlateHeight = Math.min(minPlateHeight, h);
        }
        System.out.println(recurse(width, height));
    }
    public static int recurse (int width, int height) {
        if (width < minPlateWidth && height < minPlateHeight) {
            return width * height;
        }
        if (memoExists[width - 1][height - 1]) {
            return memo[width - 1][height - 1];
        }
        int min = Integer.MAX_VALUE;
        for (int i = 1; 2 * i <= width; i++) {
            min = Math.min(min, recurse(i, height) + recurse(width - i, height));
        }
        for (int i = 1; 2 * i <= height; i++) {
            min = Math.min(min, recurse(width, i) + recurse(width, height - i));
        }
        if (min != Integer.MAX_VALUE) {
            memo[width - 1][height - 1] = min;
            memoExists[width - 1][height - 1] = true;
        } else {
            memo[width - 1][height - 1] = width * height;
            memoExists[width - 1][height - 1] = true;
        }
        return memo[width - 1][height - 1];
    }
}