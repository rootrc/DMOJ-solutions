import java.io.*;
import java.util.*;

public class Test {
    public static void main (String[] args) throws IOException {
        BufferedReader br = new BufferedReader (new InputStreamReader (System.in));
        int N = Integer.parseInt(br.readLine());
        StringTokenizer st = new StringTokenizer(br.readLine());
        long count = 0;
        ArrayList <Integer> output = new ArrayList <>();
        boolean par = false;
        int storedOdd = 0;
        int storedOddIndex = 0;
        int evenCount = 0;
        long evenSum = 0;
        ArrayList <Integer> evens = new ArrayList <>();
        for (int i = 1; i <= N; i++) {
            int n = Integer.parseInt(st.nextToken());
            if (n % 2 == 1) {
                if (par) {
                    if (storedOdd != 0) {
                        count += storedOdd / 2;
                        output.add(storedOddIndex);
                        storedOdd = 0;
                        storedOddIndex = 0;
                        count += n / 2;
                        output.add(i);
                    } else {
                        storedOdd = n;
                        storedOddIndex = i;
                    }
                } else {
                    count += n / 2;
                    output.add(i);
                    par = !par;
                }
            } else {
                if (par) {
                    for (int j: evens) {
                        output.add(j);
                    }
                    count += evenSum - evenCount;
                    evens.clear();
                    evenCount = 0;
                    evenSum = 0;
                    count += (n - 1) / 2;
                    output.add(i);
                } else {
                    evenCount++;
                    evenSum += n / 2;
                    evens.add(i);
                }
            }
        }
        if (storedOdd != 0) {
            count += storedOdd / 2;
            output.add(storedOddIndex);
            par = !par;
        }
        if (evenCount != 0) {
            if (par) {
                for (int j: evens) {
                    output.add(j);
                }
                count += evenSum - evenCount;
            } else {
                for (int j: evens) {
                    output.add(j);
                }
                count += evenSum;
            }
        }
        System.out.println(count);
        for (int i: output) {
            System.out.print(i);
            System.out.print(" ");
        }
    }
}