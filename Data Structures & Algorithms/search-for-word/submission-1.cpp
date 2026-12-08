class Solution {
public:

    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size();
        int m=board[0].size();
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                if (board[i][j]==word[0]){
                    vis[i][j]=true;
                    if (helper(board,word,n,m,1,i,j,vis)){
                        return true;
                    }
                    vis[i][j]=false;
                }
            }
        }
        return false;
    }


    bool helper(vector<vector<char>>& board, string word, 
    int n,int m,int k,int row,int col,vector<vector<bool>>& vis){
        // base case
        if (k==word.size()){
            return true;
        }
        
        int delrow[] = {-1,0,1,0};
        int delcol[] = {0,1,0,-1};

        for (int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if (nrow>=0 && ncol>=0 && nrow<n
            && ncol<m && board[nrow][ncol]==word[k] && !vis[nrow][ncol]){
                    vis[nrow][ncol]=true;
                    if (helper(board,word,n,m,k+1,nrow,ncol,vis)){
                        return true;
                    }
                    vis[nrow][ncol]=false;
                }
            }

        return false;


    }
};
