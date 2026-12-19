#include<bits/stdc++.h>
using namespace std;
  vector<int>dp;
  vector<int>len(3);
  int solve(int n ){
    if(n==0)return 0;
    else if(n<0)return INT_MIN;
    if(dp[n]!=INT_MIN)return dp[n];
    return dp[n] = max({1+solve(n-len[0]) ,1+solve(n-len[1]) , 1+solve(n-len[2])});
  }
 int main (){
    int w ;
    cin>>w>>len[0]>>len[1]>>len[2];
    sort(len.begin() , len.end());
    dp.assign(w+1, INT_MIN);
   int ans =  solve(w);
    if(ans<=0)cout<<0;
    else cout<<ans;
    return 0;
}