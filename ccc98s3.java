import java.io.*;
import java.util.*;
public class Test {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));  
        int N = Integer.parseInt(br.readLine());
        for (int j = 0; j < N; j++) {
            int x = 0;
            int y = 0;
            int direction = 0;
            while (true) {
                int n = Integer.parseInt(br.readLine());
                if (n == 0) {
                    break;
                } else if (n == 1) {
                    int length = Integer.parseInt(br.readLine());
                    switch (direction) {
                        case 0:
                            y += length;
                            break;
                        case 1:
                            x += length;
                            break;
                        case 2:
                            y -= length;
                            break;
                        case 3:
                            x -= length;
                            break;
                    }
                } else if (n == 2) {
                    direction = right (direction);
                } else if (n == 3) {
                    direction = left (direction);
                }
            }
            System.out.println("Distance is " + (Math.abs(x) + Math.abs(y)));
            x = -x;
            y = -y;
            switch (direction) {
                case 0:
                    if (y > 0) {
                        System.out.println(1);
                        System.out.println(y);
                        if (x > 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(x);
                        } else if (x < 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(-x);
                        }
                    } else if (y < 0) {
                        if (x > 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(x);
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(-y);
                        } else if (x < 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(-x);
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(-y);
                        } else {
                            System.out.println(2);
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(-y);
                        }
                    } else {
                        if (x > 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(x);
                        } else if (x < 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(-x);
                        }
                    }
                break;
                case 1:
                    if (x > 0) {
                        System.out.println(1);
                        System.out.println(x);
                        if (y < 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(-y);
                        } else if (y > 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(y);
                        }
                    } else if (x < 0) {
                        if (y < 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(-y);
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(-x);
                        } else if (y > 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(y);
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(-x);
                        } else {
                            System.out.println(2);
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(-x);
                        }
                    } else {
                        if (y < 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(-y);
                        } else if (y > 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(y);
                        }
                    }
                    break;
                case 2:
                    if (y < 0) {
                        System.out.println(1);
                        System.out.println(-y);
                        if (x < 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(-x);
                        } else if (x > 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(x);
                        }
                    } else if (y > 0) {
                        if (x < 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(-x);
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(y);
                        } else if (x > 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(x);
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(y);
                        } else {
                            System.out.println(2);
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(y);
                        }
                    } else {
                        if (x < 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(-x);
                        } else if (x > 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(x);
                        }
                    }
                    break;
                case 3:
                    if (x < 0) {
                        System.out.println(1);
                        System.out.println(-x);
                        if (y > 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(y);
                        } else if (y < 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(-y);
                        }
                    } else if (x > 0) {
                        if (y > 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(y);
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(x);
                        } else if (y < 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(-y);
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(x);
                        } else {
                            System.out.println(2);
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(x);
                        }
                    } else {
                        if (y > 0) {
                            System.out.println(2);
                            System.out.println(1);
                            System.out.println(y);
                        } else if (y < 0) {
                            System.out.println(3);
                            System.out.println(1);
                            System.out.println(-y);
                        }
                    }
                    break;
            }
            if (j != N - 1) {
                System.out.println();
            }
        }

    }
    public static int right (int direction) {
        if (direction != 3) {
            return direction + 1;
        } else {
            return 0;
        }
    }
    public static int left (int direction) {
        if (direction != 0) {
            return direction - 1;
        } else {
            return 3;
        }
    }
}