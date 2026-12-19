
import java.util.Scanner;

public class PalindromeNumber {

    public static boolean isPalindrome(int x) {

        // Negative numbers cannot be palindromes
        // Numbers ending in 0 cannot be palindromes (except 0)
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int reversed = 0;

        // Reverse only half of the number
        while (x > reversed) {

            int digit = x % 10;

            reversed = reversed * 10 + digit;

            x = x / 10;
        }

        // Check for even and odd digit numbers
        return x == reversed || x == reversed / 10;
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.print("Enter an integer: ");
        int x = sc.nextInt();

        boolean result = isPalindrome(x);

        System.out.println("Input: " + x);

        if (result) {
            System.out.println("Output: true");
            System.out.println(x + " is a Palindrome Number.");
        } else {
            System.out.println("Output: false");
            System.out.println(x + " is NOT a Palindrome Number.");
        }

        sc.close();
    }
}
