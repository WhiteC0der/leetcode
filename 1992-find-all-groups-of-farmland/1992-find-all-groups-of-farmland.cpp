class Solution {
public:
    vector<int> bfs(int i,int j,vector<vector<int>>& land){
        queue<pair<int,int>> q;
        q.push({i,j});
        land[i][j]=0;
        int dir[4][2] = {{0,1},{0,-1},{-1,0},{1,0}};
        int r,c;
        while(!q.empty()){
            auto tf = q.front();
            r = tf.first;
            c = tf.second;
            q.pop();
            for(auto& n: dir){
                int newi=r+n[0];
                int newj=c+n[1];
                if(newi >= 0 && newi<land.size() && newj>=0 && newj <land[0].size() && land[newi][newj]==1){
                    land[newi][newj] = 0;
                    q.push({newi,newj});
                }
            }
        }

        return {i,j,r,c};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    ans.push_back(bfs(i,j,land));
                }
            }
        }

        return ans;
    }
};