class Solution {
public:
    void backtracking(vector<vector<int>>& results, 
                    vector<int>& path, int sum, int start,
                    vector<int>& candidates, int& target){

        if(sum > target) return;

        if(sum == target){
            results.push_back(path);
        }


        for(int i = start; i < candidates.size(); i++){

            if(i > start && candidates[i] == candidates[i - 1]){
                continue;
            } 

            path.push_back(candidates[i]);
            backtracking(results, path, sum + candidates[i], i + 1, candidates, target);
            path.pop_back();
        }



        
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> results;
        vector<int> path;
        int sum = 0;
        int start = 0;
        sort(candidates.begin(), candidates.end());


        backtracking(results, path, sum, start, candidates, target);

        return results;

    }
};
