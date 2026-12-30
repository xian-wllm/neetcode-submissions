class Solution {
public:
    bool isPalindrome(string& sub){
        int left = 0;
        int right = sub.size() - 1;

        while(left < right){
            if(sub[left] != sub[right]){
                return false;
            }
            left++;
            right--;
        }

        return true;
    }

    void backtracking(vector<vector<string>>& results, vector<string>& path, int start, string s){

        if(start == s.size()){
            results.push_back(path);
        }

        for(int i = start; i < s.size(); i++){
            
            string sub = s.substr(start, i - start + 1);
            if(isPalindrome(sub)){
                path.push_back(sub);
                backtracking(results, path, i + 1, s);
                path.pop_back();
            }
        }


    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> results;
        vector<string> path;
        int start = 0;

        backtracking(results, path, start, s);

        return results; 

    }
};
