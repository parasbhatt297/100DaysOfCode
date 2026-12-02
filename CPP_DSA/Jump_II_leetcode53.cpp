#include<bits/stdc++.h>
using namespace std;
 int jump(vector<int>&nums){
    int n = nums.size() , jumps = 0 , currend = 0 , maxreach = 0 ; 
    for(int i  = 0 ;  i < n - 1  ; i++){
        //check max reach 
        maxreach  = max(maxreach , nums[i]+i);
        
        // if you are reached at end then update current with new maxreach and increase jump
        if(currend == i){
            currend = maxreach ;
            jumps++;
        }
         
        // if you are already able to jump to n-1 return
        if(currend >= n-1)return jumps;
    }
    return jumps;
 }
 int main (){
    vector<int>nums = {2,3,1,1,4};
    cout << jump(nums);
    return 0;
}