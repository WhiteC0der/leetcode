class Solution {
public:
    vector<int> par;
    vector<int> rank;
    void Union(int x,int y){
        int par_x=find(x);
        int par_y=find(y);
        if(par_x == par_y){
            return ;
        }
        if(rank[par_x] > rank[par_y]){
            par[par_y]=par_x;
        }else if(rank[par_x] < rank[par_y]){
            par[par_x]=par_y;
        }else{
            rank[par_x]++;
            par[par_y]=par_x;
        }
    }

    int find(int x){
        if(par[x] == x) return x;
        return par[x] = find(par[x]);
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        unordered_map<int,string> mpp;
        rank.resize(n,0);
        par.resize(n);
        for(int i=0;i<n;i++){
            par[i]=i;
        }
        for(int i=0;i<pairs.size();i++){
            Union(pairs[i][0],pairs[i][1]);
        }
        for(int i=0;i<n;i++){
            mpp[find(par[i])].push_back(s[i]);
        }
        
        for(auto& [key,value] :  mpp){
            sort(value.begin(),value.end());
        }

        for(int i=n-1;i>=0;i--){
            s[i] = mpp[find(par[i])].back();
            mpp[find(par[i])].pop_back();
        }

        return s;
    }
};