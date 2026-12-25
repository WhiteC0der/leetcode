class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int ans=1;
        int n=nums.size();
        int len=2;
        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1] == nums[i-1]-nums[i-2]){
                len++;
            }else{
                len=2;
            }
            ans=max(ans,min(len+1,n));
        }
        
        for(int i=1;i<n-1;i++){
            int gap = nums[i+1] - nums[i-1];
            if(gap%2!=0) continue;
            int d = gap /2;
            if(nums[i-1]+d == nums[i]) continue;
            //left
            int j=i-1;
            int left=1;
            while(j>=1 && nums[j] - nums[j-1] ==d){
                left++;
                j--;
            }

            j=i+1;
            int right=1;
            while(j+1<n && nums[j+1] -nums[j] ==d){
                right++;
                j++;
            }

            ans=max(ans,right+left+1);
        }

        return ans;
    }
};