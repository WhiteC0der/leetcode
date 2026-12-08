class Solution {
public:
    string resultingString(string s) {
        string ans;
        int i=0;
        while(i<s.length()){
            if(!ans.empty()){
                if(abs((ans.back()-'a')-(s[i]-'a'))%24==1){
                    ans.pop_back();
                }else{
                    ans.push_back(s[i]);
                }
            }else{
                ans.push_back(s[i]);
            }
            i++;
        }
        
        return ans;
    }
};