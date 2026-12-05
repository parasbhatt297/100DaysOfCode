#include<bits/stdc++.h>
using namespace std;
       string resultingString(string s) {
        int n = s.size();
        string res = "";
        stack<char>st;
        for(int i = 0 ;  i<n ; i++){
        if(st.empty()){
            st.push(s[i]);
            continue;
        }
        char nextchar =(((st.top() -'a') + 1 )%26 + 'a');
        
        // Always normalize modulo by adding mod(here 26) otherwise be ready for Penality!
        // char prevchar =(((st.top() -'a') - 1 )%26 + 'a'); ==>Wrong!!!

        char prevchar =(((st.top() -'a') - 1  + 26 )%26 + 'a');
        if(nextchar == s[i] || prevchar==s[i]){
            st.pop();
        }else st.push(s[i]);
        }
        while(!st.empty()){
            res += st.top();
            st.pop();
        }
        reverse(res.begin() , res.end());
        return res;
    }  

 int main (){
    cout<<resultingString("iwioccwvpdtjntmbpsaz");
    return 0;
}