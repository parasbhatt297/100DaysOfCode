import java.util.*;

/*
Write a Java program to check if a given number is an Armstrong number or not.

Here's an example of the expected input and output:

Input number: 153
Output: "Yes, the number is an Armstrong number."

*/

public class Armstrong {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        int val = n , ans = 0;
        while(val>0){
             int temp = val%10;
             ans += temp*temp*temp;
             val/=10;
        }
            if(n==ans)System.out.println("YES");
            else System.out.println("NO");
        sc.close();
    }
}
