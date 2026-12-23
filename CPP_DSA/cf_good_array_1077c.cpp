#include<bits/stdc++.h>
using namespace std;

 int main (){
    int n;
    long long sum = 0;
    cin>>n;
     vector<int>nums(n);
     unordered_map<long long,int>mp;
     for(int i = 0 ; i<n ;i++){
        cin>>nums[i];
        mp[nums[i]]++;
        sum+=nums[i];
    }
    vector<int>res;
    for(int i = 0 ; i<n ; i++){
       if((sum-nums[i]) % 2 == 0){ 
        long long target = (sum-nums[i])/2;
        if(mp.count(target)){
            if(target!=nums[i] || mp[target]>1)res.push_back(i+1);
        }
    }
    }
    int ans = res.size();
    cout<<ans<<endl;
    for(int i = 0 ; i<ans; i++){
        cout<<res[i]<<" ";
    }
    cout<<endl;
    return 0;
}