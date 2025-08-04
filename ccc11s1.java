import java.util.*;

public class Test {
	public static void main(String[] args) {
		Scanner sc = new Scanner(System.in);
		int a = sc.nextInt();
		sc.nextLine();
		int temp = 0;
		int french = 0;
		int english = 0;
		while(temp < a) {
			String s = sc.nextLine();
			String arr[] = s.split("");
			for(int i = 0; i < arr.length; i++) {
				if(arr[i].equals("s") || arr[i].equals("S")) {
					french++;
				}
				if(arr[i].equals("t") || arr[i].equals("T")) {
					english++;
				}
			}
			temp++;
		}
    	if(french >= english) {
    		System.out.println("French");
    	}
    	if(english > french) {
    		System.out.println("English");
    	}
	}
}