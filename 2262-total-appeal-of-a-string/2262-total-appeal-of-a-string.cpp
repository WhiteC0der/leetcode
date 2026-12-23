class Solution {
public:
    long long appealSum(string s) {
        vector<int> freq(26,-1);
        int n = s.length();
        long long ans=0;
        for(int i=0;i<s.length();i++){
            ans+=1LL*(i-freq[s[i]-'a'])*(n-i);
            freq[s[i]-'a']=i;
        }

        return ans;
    }
};