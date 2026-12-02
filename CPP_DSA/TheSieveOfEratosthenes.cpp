#include<bits/stdc++.h>
using namespace std;
 int countPrime(int n){
    vector<bool>isprime(n , true);
    if(n>0)isprime[0] = false;
    if(n>1)isprime[1] = false;
    for (int i = 2; i*i <= n; i++)
    {
        if(isprime[i]){
            for(int j = i*i ; j<n  ; j+=i){
                isprime[j] = false;
            }
        }
    }
    int ans = 0;
    for(int i = 0  ; i<n ; i++){
        if(isprime[i])ans++;
    }
    return ans;
 }
 int main (){
    cout<<countPrime(15);
    return 0;
}