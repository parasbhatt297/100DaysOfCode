#include<bits/stdc++.h>
using namespace std;

 int main (){
    int t ;
    cin>>t;
    for(int i = 0 ; i<t  ; i++){
        int n ;
        cin>>n;
        unordered_map<int,int>mp;
        long long ans = 0 , val ;
        for(int j = 0 ; j<n ; j++){
            cin>>val;
            ans+=mp[val-j];
            mp[val-j]++;
        }
       cout<<ans<<endl;
    }
    return 0;
}