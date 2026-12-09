#include<bits/stdc++.h>
using namespace std;
   queue<int>input;
  void push(int x) {
    int n = input.size();
       input.push(x);
       for(int i = 0 ; i<n ; i++){
        input.push(input.front());
        input.pop();
       }
    }
    
    int pop() {
        if(input.size()==0)return -1;
        int ans = input.front();
        input.pop();
        return ans;
    }
    
    int top() {
        return input.front();
    }
    
    bool empty() {
        return input.size()==0;
    }
 int main (){
    
    return 0;
}