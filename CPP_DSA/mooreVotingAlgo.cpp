#include<bits/stdc++.h>
using namespace std;

 int main (){
    vector<int>nums = {2,2,1,1,1,2,2};
    int ele = nums[0] , count = 1 , n = nums.size();
    for(int i = 1 ; i<n ; i++){
        if(nums[i]==ele)count++;
        else{
            count--;
            if(count==0){
                ele = nums[i];
                count = 1;
            }
        }
    }
cout<<ele;


    // int ele = 0, count = 0;
// for (int x : nums) {
//     if (count == 0)
//         ele = x;

//     if (x == ele)
//         count++;
//     else
//         count--;
// }

// cout << ele;
    return 0;
}