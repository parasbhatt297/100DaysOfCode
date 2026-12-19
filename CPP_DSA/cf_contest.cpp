#include<bits/stdc++.h>
using namespace std;

 int main (){
    int t ;
    cin>>t;
    while(t--){
        int n ,ans =0; 
        cin>>n;
        cin.ignore();
        string s;
        getline(cin , s);
        vector<bool>done(26,false);
        for(int i = 0 ; i<n/2 ; i++){
           if(s[i]!=s[n-1-i]){
               for(char j=max(s[i],s[n-1-i]) ;  j> min(s[i],s[n-i-1]) ; j--){
                   if(!done[j-'a']){
                    ans++;
                    done[j-'a'] = true;
                   }
               }
           }
        }
        cout<<ans<<endl;
    }
    return 0;
}