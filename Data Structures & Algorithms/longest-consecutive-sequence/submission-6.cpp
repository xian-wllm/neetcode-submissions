class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numbers;

        for(int n : nums){
            numbers.insert(n);
        }

        int best = 0;
        for(int i = 0; i < nums.size(); i++){
            int count = 0;
            if(numbers.count(nums[i] - 1)){
                continue;
            }

            count++;
            int temp = nums[i];

            while(numbers.count(++temp)){
                count++;
            }

            best = max(best, count);

            

        }

        return best;
    }
};
