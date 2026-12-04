class Solution {
public: 
    vector<int> topologicalsort(unordered_map<int,vector<int>>& adj,vector<int>& indeg){
        queue<int> que;
        vector<int> ans;
        for(int i=0;i<indeg.size();i++){
            if(indeg[i]==0){
                que.push(i);
            }
        }
        while(!que.empty()){
            int curr = que.front();
            que.pop();
            ans.push_back(curr);
            for(auto neigh: adj[curr]){
                indeg[neigh]--;
                if(indeg[neigh]==0){
                    que.push(neigh);
                }
            }
        }

        return ans.size()==indeg.size() ? ans : vector<int>();
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        vector<int> itmdeg(n,0);
        vector<int> ans;
        vector<int> itm;
        vector<int> grp;
        unordered_map<int,vector<int>> itmadj;
        unordered_map<int,vector<int>> grpadj;
        unordered_map<int,vector<int>> grptoitm;
        for(int i=0;i<n;i++){
            if(group[i]==-1) group[i]=m++;
        }
        vector<int> grpdeg(m,0);
        for(int i=0;i<n;i++){
            for(auto& prev :beforeItems[i]){
                itmadj[prev].push_back(i);
                itmdeg[i]++;
                if(group[prev]!= group[i]){
                    grpadj[group[prev]].push_back(group[i]);
                    grpdeg[group[i]]++;
                }
            }
        }
        itm=topologicalsort(itmadj,itmdeg);
        grp=topologicalsort(grpadj,grpdeg);
        for(auto& it:itm){
            grptoitm[group[it]].push_back(it);
        }

        for(auto& gp: grp){
            ans.insert(ans.end(),grptoitm[gp].begin(),grptoitm[gp].end());
        }

        return ans;
    }
};