#include<bits/stdc++.h>
using namespace std;
   string shiftingLetters(string s, vector<int>& shifts) {
        long long n = s.size() , sum = 0 ;
        for(int x : shifts)sum+=x;
        for(int i = 0 ; i<n ; i++){
            s[i] = (((s[i]-'a')+sum)%26)+'a';
            sum-=shifts[i];
        }
        return s;
    }
 int main (){
    
    return 0;
}