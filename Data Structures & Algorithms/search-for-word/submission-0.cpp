class Solution {
public:
    vector<pair<int, int>> direction = {
        {-1, 0},
        {1, 0},
        {0, 1},
        {0, -1}
    };

    bool backtracking(int index, int& n, int& m, vector<vector<bool>>& visited, int col, int row,          
        vector<vector<char>>& board, string& word){
        
        if(index == word.size()){
            return true;
        }

        if(row < 0 || row >= n || col < 0 || col >= m){
            return false;
        }

        if(visited[row][col] || board[row][col] != word[index]){
            return false;
        }

        //Choose
        visited[row][col] = true;

        //Explore
        for(auto [dr, dc] : direction){
            
            if(backtracking(index + 1, n, m, visited, col + dc, row + dr, board, word)){         
                visited[row][col] = false; // Undo case 1
                return true;
            }

        }

        visited[row][col] = false; // Undo case 2
        return false;


    }

    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        int index = 0;

        for(int row = 0; row < n; row++){
            for(int col = 0; col < m; col++){
                if(backtracking(index, n, m, visited, col, row, board, word)){
                    return true;
                }
            }
        }

        return false;

    }
};
