class Solution {
public:
    bool isValid(vector<vector<char>>& board, int row, int col, char number){
        for(int i=0; i<9; i++){
          if(board[row][i] == number) return false;
          if(board[i][col] == number) return false;
          if(board[3*(row/3) + i/3][3*(col/3) + i%3] == number) return false;
        }
        return true;
    }

    bool solverFn(vector<vector<char>>& board){
        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                if(board[i][j] == '.'){
                    for(char c = '1'; c <= '9'; c++){
                        if(isValid(board, i, j, c)){
                            board[i][j] = c;
                            if(solverFn(board) == true){
                                return true;
                            } else {
                                board[i][j] = '.';
                            }
                        }
                    }
                    return false;
                }
            }
        }
       return true;
    }
    
    void solveSudoku(vector<vector<char>>& board) {
       solverFn(board);
    }
};