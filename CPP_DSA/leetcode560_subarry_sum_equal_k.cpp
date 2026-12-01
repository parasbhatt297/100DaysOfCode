#include<bits/stdc++.h>
using namespace std;
 
int solve(vector<int>&nums , int k ){
    int n = nums.size() , ans = 0 ;
    vector<int>prefix(n+1 , 0);
    unordered_map<int,vector<int>>mp;
    for(int i = 0 ; i<n ; i++){
        prefix[i+1] = nums[i]+prefix[i];
        mp[prefix[i+1]].push_back(i);
    }
    for(int i = 0 ; i<n ; i++){
        if(mp.count(prefix[i]+k)){
           auto & temp  = mp[prefix[i]+k];
           int idx = lower_bound(temp.begin() , temp.end() , i)-temp.begin();
           ans+=temp.size()-idx;
        }
    }
    return ans;
}
 
int optimal(vector<int>&nums , int k ){
    int n = nums.size() , prefix = 0 , ans = 0 ;
    unordered_map<int,int>mp;
    mp[0] = 1;
    for(int i =  0 ; i<n ; i++){
        prefix+=nums[i];
        if(mp.count(prefix-k))ans+=mp[prefix-k];
        mp[prefix]++;
    }
    return ans;
}
 
 int main (){
vector<int> nums = {3,4,7,-2,2,1,4,2};
int myanswer = solve(nums , 7);
int ans = optimal(nums , 7);
cout<<"My Answer is : "<<myanswer <<" and Optimal Solution Answer is : "<<ans;
/*Given an array of integers nums and an integer k, 
return the total number of subarrays whose sum equals to k.
A subarray is a contiguous non-empty sequence of elements within an array.*/
    return 0;
}