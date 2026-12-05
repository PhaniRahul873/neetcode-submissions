class Solution {
public:


    bool isValid(int row,int col,vector<vector<char>>& board,char ch){
         int count=0;
         for (int i=0;i<9;i++){
            if (board[row][i]==ch){
                count++;
            }
            if (board[i][col]==ch){
               count++;
            }
            int nrow=3*(row/3)+i/3;
            int ncol=3*(col/3)+i%3;

            if (board[nrow][ncol]==ch){
                count++;
            }
         }

         if (count>3){
            return false;
         }
         return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();

        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                if (board[i][j]!='.'){
                    if (isValid(i,j,board,board[i][j])){
                        continue;
                    }
                    return false;
                }

            }

        }

        return true;
    }
};
