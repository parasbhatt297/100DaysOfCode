#include<bits/stdc++.h>
using namespace std;
  /*
  The interviewer gave me an array of N elements containing odd and even numbers.
The condition was:
- If you buy an odd element, you must sell an even element.
- If you buy an even element, you must sell an odd element.
- Buying must happen before selling.
- Maximize the profit (selling price - buying price).
  */
 int solve(vector<int>&nums){
    int oddbuy = INT_MAX , evenbuy = INT_MAX , ans = INT_MIN , n = nums.size();
    for(int i = 0 ; i<n ; i++){
        if(nums[i]%2==0){
                evenbuy = min(evenbuy , nums[i]);
                if(oddbuy!=INT_MAX){
                    ans = max(ans , nums[i]-oddbuy);
                }
        }else{
              oddbuy = min(oddbuy , nums[i]);
              if(evenbuy!=INT_MAX ){
                ans = max(ans , nums[i] - evenbuy);
              }
        }
    }
    return ans>0 ? ans : 0 ;
 }
 int main (){
    vector<int>nums = {3, 8, 2, 9};
    int ans = solve(nums);
    cout<<ans;
    return 0;
}