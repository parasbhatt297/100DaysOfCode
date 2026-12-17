#include<bits/stdc++.h>
using namespace std;

 int main (){
    int n , sum = 0 , ans = 0 , temp = 0 ;
    cin>>n;
    vector<int>nums(n);
    for(int i = 0 ; i<n ; i++){
        cin>>nums[i];
        sum+=nums[i];
    }
    sum/=2;
    sort(nums.rbegin()  , nums.rend());
   while(temp<=sum){
    temp+=nums[ans];
    ans++;
   }
   cout<<ans;
    return 0;
}