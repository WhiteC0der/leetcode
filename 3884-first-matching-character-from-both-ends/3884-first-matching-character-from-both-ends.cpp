class Solution {
public:
    int firstMatchingIndex(string s) {
        int st=0;
        int end=s.length()-1;
        while(st<=end){
            if(s[st]==s[end]) return st;
            st++;
            end--;
        }

        return -1;
    }
};