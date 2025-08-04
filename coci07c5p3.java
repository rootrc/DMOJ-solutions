import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st;
        double [][] points = new double [3][2];
        for (int i = 0; i < 3; i++) {
            st = new StringTokenizer(br.readLine());
            points [i][0] = Integer.parseInt(st.nextToken());
            points [i][1] = Integer.parseInt(st.nextToken());
        }
        double area = area(points[0][0], points[1][0], points[2][0], points[0][1], points[1][1], points[2][1]);
        System.out.println(area);
        int N = Integer.parseInt(br.readLine());
        int count = 0;
        for (int i = 0; i < N; i++) {
            st = new StringTokenizer(br.readLine());
            int x = Integer.parseInt(st.nextToken());
            int y = Integer.parseInt(st.nextToken());
            if (area(x, points[1][0], points[2][0], y, points[1][1], points[2][1]) + area(points[0][0], x, points[2][0], points[0][1], y, points[2][1]) + area(points[0][0], points[1][0], x, points[0][1], points[1][1], y) == area) {
                count++;
            }
        }
        System.out.println(count);
    }
    public static double area (double x1, double x2, double x3, double y1, double y2, double y3) {
        return Math.abs(x1 * (y2 - y3) + x2 * (y3 - y1) + x3 * (y1 - y2)) / 2;
    }
}