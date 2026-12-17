#include<bits/stdc++.h>
using namespace std;

 int main (){
    string s ;
    cin>>s;
    string word = "hello";
    int j = 0 , n = s.size();
   for(int i = 0 ; i<n ; i++){
    if(j==word.size())break;
    if(s[i]==word[j])j++;
   }
   if(j==word.size())cout<<"YES"<<endl;
   else cout<<"NO"<<endl;
    return 0;
}