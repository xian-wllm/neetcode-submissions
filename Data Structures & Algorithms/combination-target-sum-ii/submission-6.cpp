class Solution {
public:
    void backtracking(vector<vector<int>>& results, vector<int>& path, int sum, int start,
        vector<int>& candidates, int& target){
            
            //base case
            if(sum == target){
                results.push_back(path);
                return;
            }

            if(sum > target){
                return;
            }
            
            //multiple choices 
            for(int i = start; i < candidates.size(); i++){
                if(i > start && candidates[i] == candidates[i-1]){
                    continue;
                }
                //choose this one
                path.push_back(candidates[i]);
                sum += candidates[i];
                
                //explore
                backtracking(results, path, sum, i + 1, candidates, target);
                
                //undo
                sum -= candidates[i];
                path.pop_back();
            }
            

        }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> results;
        vector<int> path;
        int sum = 0;
        int start = 0;

        sort(candidates.begin(), candidates.end());

        backtracking(results, path, sum, start,candidates, target);

        return results;

    }
};
