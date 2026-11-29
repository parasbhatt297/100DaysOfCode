#include<bits/stdc++.h>
using namespace std;
   vector<vector<int>>dp;

   int solve(vector<int>&l , vector<int>&price , int i , int len){
    if(i == 0 || len==0)return 0;
    if(dp[i][len]!=-1)return dp[i][len];
    if(l[i-1]<=len){
        dp[i][len] = max(price[i-1]+solve(l , price , i , len-l[i-1]), solve(l , price , i-1 ,len));
    }else dp[i][len] = solve(l , price , i-1 , len);
    return dp[i][len];
   }

    int cutRod(vector<int> &price) {
        int n = price.size();
        vector<int>l(n);
        for(int i = 1  ; i<=n ; i++)l[i-1]=i;
        dp.assign(n+1 ,vector<int>(n+1 , -1));
        return solve(l , price , n , n);
    }
 int main (){
    vector<int>price = {1, 5, 8, 9, 10, 17, 17, 20};
    int ans  = cutRod(price);
    cout<<ans;
    return 0;
}