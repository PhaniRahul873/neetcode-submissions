class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
            priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
            pq.push({grid[0][0],{0,0}});
            int delrow[]={-1,0,1,0};
            int delcol[]={0,1,0,-1};
            while (!pq.empty()){
                auto it=pq.top();
                pq.pop();
                int dist=it.first;
                int row=it.second.first;
                int col=it.second.second;
                if (row==n-1 && col==m-1) return dist;
                for (int i=0;i<4;i++){
                    int nrow=row+delrow[i];
                    int ncol=col+delcol[i];
                    if (nrow>=0 && ncol>=0 && nrow<n 
                    && ncol<m && grid[nrow][ncol]!=-1 ){
                        pq.push({max(dist,grid[nrow][ncol]),{nrow,ncol}});
                        grid[nrow][ncol]=-1;
                    }
                }
            }

            return -1;

    }
};
