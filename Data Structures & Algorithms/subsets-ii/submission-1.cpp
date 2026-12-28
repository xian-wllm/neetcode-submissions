class Solution {
public:

    void backtracking(vector<vector<int>>& results, vector<int>& path, int start, vector<int>& nums){


        results.push_back(path);

        for(int i = start; i < nums.size(); i++){

            if(i > start &&  nums[i] == nums[i-1]){
                continue;
            }
            
            path.push_back(nums[i]);
            backtracking(results, path, i + 1, nums);
            path.pop_back();
        }

    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> results;
        vector<int> path;
        int start = 0;

        sort(nums.begin(), nums.end());

        backtracking(results, path, start, nums);

        return results;
        
    }
};
