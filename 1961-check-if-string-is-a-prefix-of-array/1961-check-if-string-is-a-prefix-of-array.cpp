class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        int i=0;
        while(i<words.size() && (temp.length() + words[i].length()) <= s.length()){
            temp+=words[i];
            i++;
        }

        return temp == s ;
    }
};