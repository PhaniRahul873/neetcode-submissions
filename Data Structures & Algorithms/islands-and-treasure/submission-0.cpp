class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,pair<int,int>>> q;
        int n=grid.size();
        int m=grid[0].size();
        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                if (grid[i][j]==0){
                    q.push({0,{i,j}});
                }
            }
        }

        int row=0;
        int col=0;
        int dist=0;
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        while (!q.empty()){
              auto it=q.front();
              q.pop();
              dist=it.first;
              row=it.second.first;
              col=it.second.second;
              for (int i=0;i<4;i++){
                int nrow=row+delrow[i];
                int ncol=col+delcol[i];

                if (nrow>=0 && ncol>=0 && nrow<n && ncol<m 
                && grid[nrow][ncol]== INT_MAX){
                    grid[nrow][ncol]=dist+1;
                    q.push({dist+1,{nrow,ncol}});
                }
              }
        }

    }
};
