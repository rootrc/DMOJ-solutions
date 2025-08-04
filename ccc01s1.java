import java.io.*;
import java.util.*;

public class Test {
    public static void main(String[] args) {
        Scanner sc = new Scanner (System.in);
        String cards = sc.next();
        int indexC = cards.indexOf("C");
        int indexD = cards.indexOf("D");
        int indexH = cards.indexOf("H");
        int indexS = cards.indexOf("S");
        String C = cards.substring(indexC + 1, indexD);
        String D = cards.substring(indexD + 1, indexH);
        String H = cards.substring(indexH + 1, indexS);
        String S = cards.substring(indexS + 1, cards.length());
        System.out.println("Cards Dealt Points");
        System.out.println("Clubs" + C.replaceAll(""," ") + String.valueOf(CaculatePoints(C)));
        System.out.println("Diamonds" + D.replaceAll(""," ") + String.valueOf(CaculatePoints(D)));
        System.out.println("Hearts" + H.replaceAll(""," ") + String.valueOf(CaculatePoints(H)));
        System.out.println("Spades" + S.replaceAll(""," ") + String.valueOf(CaculatePoints(S)));
        System.out.println("Total " + String.valueOf(CaculatePoints(C) + CaculatePoints(D) + CaculatePoints(H) + CaculatePoints(S)));


    }
    public static int CaculatePoints(String cards) {
        int points = 0;
        switch (cards.length()) {
            case 0:
                points += 3;
                break;
            case 1:
                points += 2;
                break;
            case 2:
                points += 1;
                break;
        }
        for (int i = 0; i < cards.length(); i++) {
            switch (cards.charAt(i)) {
                case 'A':
                    points += 4;
                    break;
                case 'K':
                    points += 3;
                    break;
                case 'Q':
                    points += 2;
                    break;
                case 'J':
                    points += 1;
                    break;
            }
        }
        return points;

    }

          
}