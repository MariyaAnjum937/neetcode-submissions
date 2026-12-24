class Solution {
public:
    int rows, cols;
    bool solve(vector<vector<char>>& board, string word, int i, int j, int idx) {

        if(idx == word.length()) return true;

        if(i<0 || j<0 || i>=rows || j>=cols || board[i][j] != word[idx]) return false;
        
        char temp = board[i][j];

        board[i][j] = '$';

        if(solve(board, word, i-1, j, idx+1)) {
            board[i][j] = temp;
            return true;
        }
        if(solve(board, word, i+1, j, idx+1)) {
            board[i][j] = temp;
            return true;
        }
        if(solve(board, word, i, j-1, idx+1)) {
            board[i][j] = temp;
            return true;
        }
        if(solve(board, word, i, j+1, idx+1)) {
            board[i][j] = temp;
            return true;
        }

        board[i][j] = temp;

        return false;
            
    }
    bool exist(vector<vector<char>>& board, string word) {
        
        rows = board.size();
        cols = board[0].size();

        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                if(board[i][j] == word[0] && solve(board, word, i,j,0)){
                    return true;
                }
            }
        }
        return false;
    }
};
