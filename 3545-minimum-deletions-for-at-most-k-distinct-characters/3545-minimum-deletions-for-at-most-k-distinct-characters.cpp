class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int ans=0;
        for(int i=0;i<s.length();i++){
            freq[s[i]-'a']++;
        }
        sort(freq.begin(),freq.end(),greater<int>());
        for(int i=0;i<26;i++){
            if(freq[i]>0){
                cout<<freq[i];
                if(k<=0) ans+=freq[i];
                k--;
            }
        }

        return ans;
    }
};