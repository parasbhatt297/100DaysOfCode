import java.util.Scanner;

public class Switches {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        char c = sc.nextLine().charAt(0);
        switch (c) {
            case 'A':
                System.out.println("A Found!");
                break;
            case 'B':
                System.out.println("B Found!");
                break;
            default:
                System.out.println("Sorry Neither A nor B found!");
                break;
        }
        sc.close();
    }
}
