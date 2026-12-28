class Solution {
public:
    void backtracking(vector<vector<int>>& results, vector<int>& path, 
    int sum, int start, vector<int>& nums, int& target){

        if(sum == target) results.push_back(path);

        if(sum > target) return;

        for(int i = start; i < nums.size(); i++){
            path.push_back(nums[i]);
            backtracking(results, path, sum + nums[i], i, nums, target);
            path.pop_back();
        }


    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> results;
        vector<int> path;
        int sum = 0;
        int start = 0;

        backtracking(results, path, sum, start, nums, target);

        return results;

    }
};
