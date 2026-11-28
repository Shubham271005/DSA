class Solution {
public:

    bool isSafe(vector<string>&board, int row, int col, int n){
        for(int i=0; i<n; i++){
            if(board[row][i] == 'Q') return false;
        }

         for(int i=0; i<n; i++){
            if(board[i][col] == 'Q') return false;
        }

        for(int i=row, j=col; i>=0 && j>=0; i--, j--){
            if(board[i][j] == 'Q') return false;
        }

          for(int i=row, j=col; i>=0 && j<n; i--, j++){
            if(board[i][j] == 'Q') return false;
        }
        return true;
    }

    void queens(int n, int row, vector<string>& board, vector<vector<string>>& ans){
        if(row == n){
            ans.push_back(board);
            return;
        }
        for(int i=0; i<n; i++){
            if(isSafe(board, row, i, n)){
             board[row][i] = 'Q';
             queens(n, row + 1, board, ans);
             board[row][i] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        vector<vector<string>>ans;

        queens(n, 0, board, ans);
        return ans;
    }
};