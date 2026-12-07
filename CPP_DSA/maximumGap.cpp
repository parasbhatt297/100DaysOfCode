#include<bits/stdc++.h>
using namespace std;
  int maxGap(vector<int>&nums){
    int n = nums.size() , ans = 0;
    if(n<2)return 0;
    sort(nums.begin() , nums.end());
    for(int i = 1 ; i<n ; i++)ans = max(ans , nums[i]-nums[i-1]);
    return ans;
  }
  // Big O(n) Solution =>
  int optimal(vector<int>&nums){
    
  }
 int main (){
    vector<int>nums = {5,3,9,6,8};
    int ans = maxGap(nums);
    cout<<ans;
    return 0;
}