import  java.util.*;
public class EvenSum {
/*
Write a Java program to find the sum of all even numbers in an array of integers.

Here's an example of the expected input and output:

Input array: {10, 5, 20, 8, 13}
Output:
Sum of even numbers: 38

*/
    public static void main(String[] args) {
       Scanner sc = new Scanner(System.in);
        int n = sc.nextInt() , ans = 0;
        int [] nums = new int[n];
        for(int i = 0 ; i<n ; i++){
            nums[i] = sc.nextInt();
            if(nums[i]%2==0)ans+=nums[i];
        }
        System.out.println(ans);
        sc.close();
    }
}
