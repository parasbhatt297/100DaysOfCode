#include<bits/stdc++.h>
using namespace std;

 int main (){
    int n ;
    string s;
    
    //wrong approach is that using getline just after cin>>n
    // cin>>n;
    // getline(cin , s);

     // Correct
     cin>>n;
     cin.ignore();
     getline(cin, s);
    cout<<s;
    return 0;
}