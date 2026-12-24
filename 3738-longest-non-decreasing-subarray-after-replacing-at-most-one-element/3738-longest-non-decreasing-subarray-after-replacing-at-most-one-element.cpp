class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans=1;
        int n=nums.size();
        int prev=0;
        int i=0;
        while(i<n){
            int j=i;
            while(j+1<n&&nums[j]<=nums[j+1]) j++;
            int len =j-i+1;
            ans=max(ans,min(n,len+1));
            if(i>=2){
                bool left= nums[i-2]<=nums[i];
                bool curr = (i+1<n) && nums[i-1]<=nums[i+1];
                if(left || curr){
                    ans=max(ans,len + prev);
                }
            }
            prev=len;
            i=j+1;
        }

        return ans;
    }
};