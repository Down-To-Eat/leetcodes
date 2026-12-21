
import java.util.Scanner;

public class ReverseInteger {

    public static int reverse(int x) {

        int reversed = 0;

        while (x != 0) {

            int digit = x % 10;

            x = x / 10;

            // Check positive integer overflow
            if (reversed > Integer.MAX_VALUE / 10 ||
                (reversed == Integer.MAX_VALUE / 10 && digit > 7)) {
                return 0;
            }

            // Check negative integer overflow
            if (reversed < Integer.MIN_VALUE / 10 ||
                (reversed == Integer.MIN_VALUE / 10 && digit < -8)) {
                return 0;
            }

            reversed = reversed * 10 + digit;
        }

        return reversed;
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.print("Enter an integer: ");
        int x = sc.nextInt();

        int result = reverse(x);

        System.out.println("Original Number: " + x);
        System.out.println("Reversed Number: " + result);

        sc.close();
    }
}
