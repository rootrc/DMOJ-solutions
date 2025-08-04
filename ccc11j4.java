import java.io.*;
import java.util.*;

public class Test{
    public static void main(String[] args){
        Scanner sc = new Scanner (System.in);
        boolean [][] grid  = new boolean [300][500];
        int x = 250;
        int y = 5;
        int newX = 250;
        int newY = 5;
        int [][] encoded = {{-1, 0}, {-2, 0}, {-3, 0}, {-3, 1}, {-3, 2}, {-3, 3}, {-4, 3}, {-5, 3}, {-5, 4}, {-5, 5}, {-4, 5}, {-3, 5}, {-3, 6}, {-3, 7}, {-4, 7}, {-5, 7}, {-6, 7}, {-7, 7}, {-7, 6}, {-7, 5}, {-7, 4}, {-7, 3}, {-7, 2}, {-7, 1}, {-7, 0}, {-7, -1}, {-6, -1}, {-5, -1}}; 
        for (int i = 0; i < 28; i++) {
            grid [-encoded[i][0]][encoded[i][1] + 251] = true;
        }
        boolean quit = false;
        while (true) {
            switch (sc.next()) {
                case "d":
                    newY += sc.nextInt();
                    break;
                case "u":
                    newY -= sc.nextInt();
                    break;
                case "l":  
                    newX -= sc.nextInt();
                    break;
                case "r":
                    newX += sc.nextInt();
                    break;
                case "q":
                quit = true;
                    break;
            }
            if (quit) {
                break;
            }
            if (x == newX) {
                if (y > newY) {
                    for (int i = 1; i <= y - newY; i++) {
                        if (!grid [y - i][x]) {
                            grid [y - i][x] = true;
                        } else {
                            System.out.println((newX - 251) + " " + (-newY) + " DANGER");
                            quit = true;
                            break;
                        }
                    }
                } else {
                    for (int i = 1; i <= newY - y; i++) {
                        if (!grid [y + i][x]) {
                            grid [y + i][x] = true;
                        } else {
                            System.out.println((newX - 251) + " " + (-newY) + " DANGER");
                            quit = true;
                            break;
                        }
                    }
                }
            } else {
                if (x > newX) {
                    for (int i = 1; i <= x - newX; i++) {
                        if (!grid [y][x - i]) {
                            grid [y][x - i] = true;
                        } else {
                            System.out.println((newX - 251) + " " + (-newY) + " DANGER");
                            quit = true;
                            break;
                        }
                    }
                } else {
                    for (int i = 1; i <= newX - x; i++) {
                        if (!grid [y][x + i]) {
                            grid [y][x + i] = true;
                        } else {
                            System.out.println((newX - 251) + " " + (-newY) + " DANGER");
                            quit = true;
                            break;
                        }
                    }
                }
            }
            y = newY;
            x = newX;
            if (!quit) {
                System.out.println((x - 251) + " " + (-y) + " safe");
            } else {
                break;
            }
            
        }
        

    }
}