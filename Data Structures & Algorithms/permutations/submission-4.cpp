class Solution {
public:
    void backtracking(vector<vector<int>>& results, vector<int>& path, 
        unordered_set<int>& used, vector<int>& nums){
            
            if(path.size() == nums.size()){
                results.push_back(path);
                return;
            }

            for(int i = 0; i < nums.size(); i++){
                
                if(used.contains(nums[i])){
                    continue;
                }

                path.push_back(nums[i]);
                used.insert(nums[i]);

                backtracking(results, path, used, nums);

                used.erase(nums[i]);
                path.pop_back();

            }

        }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> results;
        vector<int> path;
        unordered_set<int> used;

        backtracking(results, path, used, nums);

        return results;
    }
};
