class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();

        vector<vector<int>> dp(n,vector<int>(m,-1));
        int res=1;
        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                 helper(matrix,dp,i,j,n,m,res);
            }
        }
        return res;
    }


    int helper(vector<vector<int>>& matrix,
    vector<vector<int>>& dp,int row,int col,int n,int m,int& res){

        if (dp[row][col]!=-1) return dp[row][col];

        int delrow[] ={-1,0,1,0};
        int delcol[] ={0,1,0,-1};
        
        int count=0;
        for (int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if (nrow>=0 && nrow<n && ncol>=0 
            && ncol<m && matrix[row][col]>matrix[nrow][ncol]){
                count++;
                dp[row][col]=max(dp[row][col],1+helper(matrix,dp,nrow,ncol,n,m,res));
            }
        }

        if (count==0) return dp[row][col]=1;

        // got max at that cell
        res=max(dp[row][col],res);
        return dp[row][col];
    }
};
