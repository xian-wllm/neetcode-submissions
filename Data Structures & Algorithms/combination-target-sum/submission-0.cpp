class Solution {
public:

    void backtracking(vector<vector<int>>& results, vector<int>& path, int start, 
                        int sum, vector<int>& nums, int target){

        if(sum > target) return;

        if(sum == target){
            results.push_back(path);
        }                    
        
        for(int i = start; i < nums.size(); i++){
            
            path.push_back(nums[i]);
            backtracking(results, path, i, sum + nums[i], nums, target);
            path.pop_back();
        }



    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> results;
        vector<int> path;
        int sum = 0;
        int start = 0;

        backtracking(results, path, start, sum, nums, target);

        return results;
    }
};
