class Solution {
public:
    int dp[100001];
    int n;
    int solve(int i,string& hamsters){
        if(i>=n) return 0;
        if((hamsters[i] == '.') || (hamsters[i] == 'F') || (i-1>=0 && hamsters[i-1] == 'F') || (i+1<n&&hamsters[i+1] == 'F')){
            return solve(i+1,hamsters);
        }
        if(dp[i]!=100001) return dp[i];
        int left = 100001;
        if(i-1>=0 && hamsters[i-1]=='.'){
            hamsters[i-1]='F';
            left = 1 + solve(i+1,hamsters);
            hamsters[i-1]='.';
        }
        int right = 100001;
        if(i+1<n && hamsters[i+1]=='.'){
            hamsters[i+1]='F';
            right = 1 + solve(i+1,hamsters);
            hamsters[i+1]='.';
        }
        // if(left == 10000 || right == 0 ){
        //     // if(left==0 && right ==0) return 1000001; 
        //     return left == 0 ? right : left;
        // }

        return dp[i] = min(left,right);
    }
    int minimumBuckets(string hamsters) {
        // . H . H . .
        n=hamsters.size();
        for(int i=0;i<n;i++){
            dp[i]=100001;
        } 
        int ans = solve(0,hamsters);
        return  ans >= 100001 ? -1 : ans ;
    }
};