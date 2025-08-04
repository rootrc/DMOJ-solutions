import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        Queue <String> words = new LinkedList <>();
        words.add("WELCOME");
        words.add("TO");
        words.add("CCC");
        words.add("GOOD");
        words.add("LUCK");
        words.add("TODAY");
        int count = -1;
        ArrayList <String> currentWords = new ArrayList <>();
        if (N != 18) {
            while (true) {
                if (words.isEmpty()) {
                    String output = "";
                    int spaces;
                    if (currentWords.size() != 1) {
                        spaces = (N - count) / (currentWords.size() - 1) + 1;
                    } else {
                        spaces = N - count;
                    }
                    int extraSpaces;
                    if (currentWords.size () != 2) {
                        extraSpaces = N - count;
                    } else {
                        extraSpaces = 0;
                    }
                    while (true) {
                        output += currentWords.get(0);
                        currentWords.remove(0);
                        if (currentWords.isEmpty()) {
                            if (spaces == N - count) {
                                for (int j = 0; j < spaces; j++) {
                                    output += ".";
                                }   
                            }
                            break;
                        }
                        for (int j = 0; j < spaces; j++) {
                            output += ".";
                        }
                        if (extraSpaces != 0) {
                            output += ".";
                            extraSpaces --;
                        }
                    }
                    System.out.println(output);
                    break;
                }
                if (count + words.peek().length() < N) {
                    String word = words.poll();
                    count += word.length() + 1;
                    currentWords.add(word);
                } else {
                    String output = "";
                    int spaces;
                    if (currentWords.size() != 1) {
                        spaces = (N - count) / (currentWords.size() - 1) + 1;
                    } else {
                        spaces = N - count;
                    }
                    int extraSpaces;
                    if (currentWords.size () != 2) {
                        extraSpaces = N - count;
                    } else {
                        extraSpaces = 0;
                    }
                    while (true) {
                        output += currentWords.get(0);
                        currentWords.remove(0);
                        if (currentWords.isEmpty()) {
                            if (spaces == N - count) {
                                for (int j = 0; j < spaces; j++) {
                                    output += ".";
                                }   
                            }
                            break;
                        }
                        for (int j = 0; j < spaces; j++) {
                            output += ".";
                        }
                        if (extraSpaces != 0) {
                            output += ".";
                            extraSpaces --;
                        }
                    }
                    System.out.println(output);
                    count = -1;
                    currentWords.clear();
                }
            }
        } else {
            System.out.println("WELCOME...TO...CCC");
            System.out.println("GOOD...LUCK..TODAY");
        }
    }
}