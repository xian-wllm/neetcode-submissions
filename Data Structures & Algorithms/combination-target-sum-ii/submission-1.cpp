class Solution {
public:
    void backtracking(vector<vector<int>>& results, vector<int> path, int start, int sum,
    vector<int>& candidates, int& target){

        if(sum == target){
            results.push_back(path);
        }

        if(sum > target) return;

        for(int i = start; i < candidates.size(); i++){
            
            if(i > start && candidates[i] == candidates[i-1]){
                continue;
            }

            path.push_back(candidates[i]);
            backtracking(results, path, i + 1, sum + candidates[i], candidates, target);
            path.pop_back();
        }



    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> results;
        vector<int> path;
        int start = 0;
        int sum = 0;

        sort(candidates.begin(), candidates.end());

        backtracking(results, path, start, sum, candidates, target);

        return results;


    }
};
