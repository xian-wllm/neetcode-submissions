class Solution {
public:
    bool isLegit(vector<string>& board, int row, int col){

        for(int i = row - 1; i >= 0; i--){

            if(board[i][col] == 'Q'){
                return false;
            }

        }

        for (int i = row - 1, j = col + 1; i >= 0 && j < board.size(); i--, j++) {

            if (board[i][j] == 'Q') {
                return false;
            }

        }

        for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {

            if (board[i][j] == 'Q') {
                return false;
            }
            
        }

        return true;

    }


    void backtracking(vector<vector<string>>& results, vector<string>& board, 
        int row, int& n){
            
            if(row == n){
                results.push_back(board);
                return;
            }

            
            for(int col = 0; col < n; col++){

                if(!isLegit(board, row, col)){
                    continue;
                }

                board[row][col] = 'Q';    
                backtracking(results, board, row + 1, n);
                board[row][col] = '.';

            }

        }

    vector<vector<string>> solveNQueens(int n) {
        
        vector<vector<string>> results;
        vector<string> board(n, string(n, '.'));
        int row = 0;

        backtracking(results, board, row, n);

        return results;
    }
};
