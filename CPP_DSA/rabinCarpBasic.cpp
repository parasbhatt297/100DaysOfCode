#include<bits/stdc++.h>
using namespace std;

 int main (){
    //This is just basic code for rabin carp
    //Note that this is just for idea .... it is not suggested to use simple hash function
    // because even if word would be "abcfed" then also it will return 3 because d+e+f = f+e+d 
    // so strong hash function is need for robin karp but the idea will be same
    string word = "abcdef";
    string pattern = "def";
    int pattern_hash = 0 , window_hash = 0 , n = word.size() , k = pattern.size();
    for(int i = 0 ; i<k ; i++){
        pattern_hash+=(pattern[i]-'a')+1 ;
        window_hash+=(word[i]-'a')+1 ;
    }
    if(pattern_hash==window_hash)cout<<0;
    for(int i = k ; i<n ; i++){
       window_hash += (word[i] - word[i-k]);
       if(window_hash==pattern_hash)cout<<i-k+1;
    }
    return 0;
}