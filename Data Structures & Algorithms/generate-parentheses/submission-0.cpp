class Solution {
public:

    void backtracking(vector<string>& results, string& path, int open, int closed, int& n){

        if(open == closed && open == n){
            results.push_back(path);
        }

        if(open < n){
            path += "(";
            backtracking(results, path, open + 1, closed, n);
            path.pop_back();
        }

        if(closed < open){
            path += ")";
            backtracking(results, path, open, closed + 1, n);
            path.pop_back();

        }

    }

    vector<string> generateParenthesis(int n) {
        
        vector<string> results;
        string path;
        int open = 0;
        int closed = 0;

        backtracking(results, path, open, closed, n);
        
        return results;
    }
};
