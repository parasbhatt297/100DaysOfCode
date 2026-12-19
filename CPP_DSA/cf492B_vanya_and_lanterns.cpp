#include<bits/stdc++.h>
using namespace std;

 int main (){
    int n , l ;
    cin>>n>>l;
    vector<int>nums(n);
    for(int i = 0 ; i<n ; i++)cin>>nums[i];
    sort(nums.begin() , nums.end());
    double ans =max(nums[0] , l-nums[n-1]);
    for(int i = 1 ; i<n; i++) ans = max(ans ,( (double)nums[i]  -nums[i-1] )/2.0 );
    cout<<setprecision(10)<<fixed<<ans;
    return 0;
}