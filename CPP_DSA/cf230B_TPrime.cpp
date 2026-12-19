#include<bits/stdc++.h>
using namespace std;

 int main (){
    int n ;
    cin>>n;
    vector<long long>nums(n);
    long long maxi = 0;
    for(int i = 0 ; i < n  ;i++){
        cin>>nums[i];
         maxi = max(maxi , nums[i]);
    }
    int m = sqrt(maxi)+2;
    vector<bool>prime(m , true);
    if(m>0)prime[0] = false;
    if(m>1)prime[1] = false;
    for(int i= 2 ; i*i<=m ; i++){
        if(prime[i]){
            for(int j =i*i ; j<m  ; j+=i)prime[j] = false;
        }
    }
    for(int i = 0 ; i<n ; i++){
        long long val = sqrt(nums[i]);
        if(val*val!=nums[i] || !prime[val])cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
    return 0;
}