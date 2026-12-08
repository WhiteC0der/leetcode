class Solution {
public:
    string resultingString(string s) {
        //  abcdef
        stack<int> stk;
        string ans;
        int i=0;
        while(i<s.length()){
            if(!stk.empty()){
                if(abs(stk.top()-(s[i]-'a'))%24==1){
                    stk.pop();
                }else{
                    stk.push(s[i]-'a');
                }
            }else{
                stk.push(s[i]-'a');
            }
            i++;
        }
        while(!stk.empty()){
            ans+=stk.top()+'a';
            stk.pop();
        }
        reverse(ans.begin(),ans.end());
        
        return ans;
    }
};