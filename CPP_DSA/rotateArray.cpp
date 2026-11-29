#include<bits/stdc++.h>
using namespace std;
 vector<int>rotate(vector<int>nums , int k){
    int n = nums.size() ; 
    k %=n ;
    vector<int>temp(n);
    for(int i = 0 ; i<n ; i++){
        temp[(i+k)%n] = nums[i];
    }
    return temp;
 }
 vector<int>optimal(vector<int>nums , int k){
    int n = nums.size() ;
    k %=n;
    reverse(nums.begin() , nums.end());
    reverse(nums.begin() , nums.begin()+k);
    reverse(nums.begin()+k  , nums.end());
    return nums;
 }
 int main (){
   vector<int> nums =  rotate({1,2,3,4,5,6,7} , 3);
   for(int x : nums )cout<<x<<" ";
   cout<<endl;
   nums = optimal({1,2,3,4,5,6,7} , 3);
   for(int x : nums )cout<<x<<" ";
    return 0;
}