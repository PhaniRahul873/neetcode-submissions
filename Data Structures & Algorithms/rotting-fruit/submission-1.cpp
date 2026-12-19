class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        queue<pair<int,pair<int,int>>> q;

        vector<vector<bool>> vis(n,vector<bool>(m,false));
        
        int req=0;

        for (int i=0;i<n;i++){
          for (int j=0;j<m;j++){
            if (grid[i][j]==2){
                q.push({0,{i,j}});
                //vis[i][j]=true;
            }

            if (grid[i][j]==1){
                req++;
            }
          }
        }
        
        int res=0;

        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        
        int reqgot=0;
        while (!q.empty()){
            auto it=q.front();
            q.pop();
            int time=it.first;
            int row=it.second.first;
            int col=it.second.second;
            res=max(res,time);
            for (int i=0;i<4;i++){
                int nrow=row+delrow[i];
                int ncol=col+delcol[i];

                if (nrow>=0 && ncol>=0 && nrow<n && ncol<m 
                && !vis[nrow][ncol] && grid[nrow][ncol]==1){
                    reqgot++;
                    vis[nrow][ncol]=true;
                    q.push({time+1,{nrow,ncol}});
                }
            }
        }

        if (req==reqgot) return res;

        return -1;
    }
};
