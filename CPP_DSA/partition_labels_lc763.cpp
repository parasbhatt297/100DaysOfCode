#include<bits/stdc++.h>
using namespace std;
  
  vector<int> solve(string s ){
    vector<int>last(26,0) ,  res;
    int n = s.size() , maxreach = 0 , prev= 0 ;
    for(int i = 0 ; i<n  ;i++)last[s[i]-'a'] = i;
    for(int i = 0 ; i<n ; i++){
        maxreach = max(maxreach , last[s[i]-'a']);
        if(maxreach == i){
            res.push_back(maxreach - prev + 1);
            prev = maxreach+1;
        }
    }
    return res;
  }

 int main (){
    vector<int>res = solve("ababcbacadefegdehijhklij");
    for(int x : res)cout<<x << " ";
    return 0;
}