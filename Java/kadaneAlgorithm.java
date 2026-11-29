/**
 * kadaneAlgorithm
 */
public class kadaneAlgorithm {
     public static int maxSum(int [] nums){
            int maxSum = Integer.MIN_VALUE , sum = 0;
            for(int i = 0 ; i<nums.length ; i++){
                sum+=nums[i];
                maxSum = Math.max(sum , maxSum);
                if(sum<0)sum = 0;
            }
            return maxSum;
     }
    public static void main(String[] args) {
        // find maximum subarray sum (leetcode 53)
        int []nums = {-1,2,3,-1,8,-10,-2,100};
        System.out.println(maxSum(nums));
    }
}