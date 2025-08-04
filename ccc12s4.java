import java.io.*;
import java.util.*;

public class Test {
    static int [] exponents;
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in)); 
        while (true) {
            int N = Integer.parseInt(br.readLine());
            if (N == 0) {
                break;
            }
            ArrayList <Integer> [] coins = new ArrayList [N];
            StringTokenizer st = new StringTokenizer (br.readLine());
            for (int i = 0; i < N; i++) {
                coins [i] = new ArrayList <>();
                coins [i].add(Integer.parseInt(st.nextToken()));
            }
            exponents = new int [N];
            for (int i = 0; i < N; i++) {
                exponents[i] = (int) Math.pow(N, i);
            }
            int target = -1;
            switch (N) {
                case 1:
                    target = 0;
                    break;
                case 2:
                    target = 2;
                    break;
                case 3:
                    target = 21;
                    break;
                case 4:
                    target = 228;
                    break;
                case 5:
                    target = 2930;
                    break;
                case 6:
                    target = 44790;
                    break;
                case 7:
                    target = 800667;
                    break;
            }
            Queue <ArrayList <Integer> []> queue = new LinkedList <>();
            queue.add(clone(coins));
            int [] visited = new int [1000000]; 
            visited[process(coins)] = 1;
            while (!queue.isEmpty()) {
                ArrayList <Integer> [] v = queue.poll();
                for (int i = 0; i < N - 1; i++) {
                    ArrayList <Integer> [] nextV = clone(v);
                    if (!(nextV[i].isEmpty() || nextV[i + 1].isEmpty())) {
                        if (nextV[i].get(nextV[i].size() - 1) > nextV[i + 1].get(nextV[i + 1].size() - 1)) {
                            nextV[i].add(nextV[i + 1].get(nextV[i + 1].size() - 1));
                            nextV[i + 1].remove(nextV[i + 1].size() - 1);
                        } else {
                            nextV[i + 1].add(nextV[i].get(nextV[i].size() - 1));
                            nextV[i].remove(nextV[i].size() - 1);
                        }
                    } else if (nextV[i].isEmpty() && !nextV[i + 1].isEmpty()) {
                        nextV[i].add(nextV[i + 1].get(nextV[i + 1].size() - 1));
                        nextV[i + 1].remove(nextV[i + 1].size() - 1);
                    } else if (nextV[i + 1].isEmpty() && !nextV[i].isEmpty()) {
                        nextV[i + 1].add(nextV[i].get(nextV[i].size() - 1));
                        nextV[i].remove(nextV[i].size() - 1);
                    }
                    if (!(nextV[i].isEmpty() && nextV[i + 1].isEmpty()) && visited[process(nextV)] == 0) {
                        queue.add(nextV);
                        visited[process(nextV)] = visited[process(v)] + 1;
                    }
                }
                if (process(v) == target) {
                    break;
                }
            }
            if (visited[target] != 0) {
                System.out.println(visited[target] - 1);
            } else {
                System.out.println("IMPOSSIBLE");
            }   
        }
    }
    public static ArrayList <Integer> [] clone (ArrayList <Integer> [] coins) {
        ArrayList <Integer> [] output = new ArrayList [coins.length];
        for (int i = 0; i < coins.length; i++) {
            output [i] = new ArrayList <>();
            for (int j: coins[i]) {
                output[i].add(j);
            }
        }
        return output;
    }  
    public static int process (ArrayList <Integer> [] coins) {
        int [] arr = new int [coins.length];
        for (int i = 0; i < coins.length; i++) {
            for (int j: coins[i]) {
                arr [j - 1] = i;
            }
        }
        int output = 0;
        for (int i = 0; i < coins.length; i++) {
            output += arr[i] * (int) exponents[i];
        }
        return output;
    }
}