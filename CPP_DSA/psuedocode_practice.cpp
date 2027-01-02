#include<bits/stdc++.h>
using namespace std;
void change(int arr[] , int x){
     arr[0] = 100;
    x = 200;

    int temp[] = {50, 60};
    arr = temp;
}
 int main (){
    short a = 10 ;
    short b = 20 ;
    auto c = a+b ;
    unsigned char anew = 250;
    anew+=10;
    cout<<(int)anew;
    int arr[] = {10, 20};
    int x = 30;
    change(arr , x);
    cout<<arr[0]<<x;
    return 0;
}