class Solution {
public:
    void backtracking(vector<string>& results, string& path, unordered_map<char, 
        string>& mp, int start, string& digits){

            if(start == digits.size()){
                results.push_back(path);
                return;
            }

            string letters = mp[digits[start]];

            for(int i = 0; i < letters.size(); i++){
                
                path.push_back(letters[i]);
                backtracking(results, path, mp, start + 1, digits);
                path.pop_back();

            }


        }

    vector<string> letterCombinations(string digits) {
        vector<string> results;

        if(digits.empty()){
            return results;
        }

        unordered_map<char, string> mp = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };

        string path;
        int start = 0;

        backtracking(results, path, mp, start, digits);

        return results;
        
    }
};
