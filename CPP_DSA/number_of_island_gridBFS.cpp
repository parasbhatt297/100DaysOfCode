#include<bits/stdc++.h>
using namespace std;
 int numIslands(vector<vector<char>>& nums) {
        int n  = nums.size() , m  = nums[0].size() , ans = 0 ;
        vector<vector<bool>>vis(n, vector<bool>(m,false));
        queue<pair<int,int>>q;
        int dr[] = {0 , 0 , -1 , 1};
        int dc[] = {1 , -1 , 0 , 0};
        for(int i = 0 ; i<n ; i++){
            for(int  j = 0  ; j<m ; j++){
                if(nums[i][j]=='1' && !vis[i][j]){
                    q.push({i,j});
                    vis[i][j] = true;
                    while(!q.empty()){
                         int r = q.front().first;
                         int c = q.front().second;
                         for(int k = 0 ; k<4  ; k++){
                            int nr = r+dr[k];
                            int nc = c+dc[k];
                            if(nr>=0 && nr<n && nc>=0 && nc<m && !vis[nr][nc] && nums[nr][nc]=='1'){
                                q.push({nr,nc});
                                vis[nr][nc] = true;
                            }
                         }
                         q.pop();
                    }
                    ans++;
                }
            }
        }
        return ans;
    }


 int main (){
    vector<vector<char>> grid = {
    {'1', '1', '1', '1', '0'},
    {'1', '1', '0', '1', '0'},
    {'1', '1', '0', '0', '0'},
    {'0', '0', '0', '0', '0'}
};
    int ans = numIslands(grid);
    cout<<ans;
    return 0;
}