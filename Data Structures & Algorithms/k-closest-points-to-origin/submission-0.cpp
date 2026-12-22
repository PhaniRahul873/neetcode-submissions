class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;

        int n=points.size();

        for (int i=0;i<n;i++){
            int x=points[i][0];
            int y=points[i][1];
            int dist=x*x+y*y;
            pq.push({dist,{x,y}});
        }

        int count=0;
        
        vector<vector<int>> res;
        while (count!=k){
            res.push_back({pq.top().second.first,pq.top().second.second});
            pq.pop();
            count++;
        }

        return res;
    }
};
