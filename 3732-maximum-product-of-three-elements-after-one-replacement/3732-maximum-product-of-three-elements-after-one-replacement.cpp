class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int num1=0;
        int num2=0;
        for(int i=0;i<nums.size();i++){
            if(num1 < abs(nums[i])){
                num2=num1;
                num1=abs(nums[i]);
            }else if(num2 < abs(nums[i])){
                num2=abs(nums[i]);
            }
        }
        long long product = 1LL * num1 * num2;

        return product > 0 ? 1LL * 1e5 * product : -1LL * 1e5 * product;
    }
};