class Solution {
public:
    int robFrom(int i, vector<int>& nums,  vector<int>& memo){
        
        if(i >= nums.size()){
            return 0;
        }

        if(memo[i] != -1){
            return memo[i];
        }

        int sum1 = nums[i] + robFrom(i+2, nums, memo);

        int sum2 = robFrom(i+1, nums, memo);

        memo[i] = max(sum1, sum2);

        return max(sum1, sum2);
    }

    int rob(vector<int>& nums) {
        
        int sum = 0;
        vector<int> memo(nums.size(), -1);

        return robFrom(0, nums, memo);

    }
};
