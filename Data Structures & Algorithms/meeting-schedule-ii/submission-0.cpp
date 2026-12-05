/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<vector<int>> util;
        int n=intervals.size();
        if (n==0) {
            return false;
        }
        
        for (int i=0;i<n;i++){
            util.push_back({intervals[i].start,1});
            util.push_back({intervals[i].end,-1});
        }
        
        sort(util.begin(),util.end());
        
        int ans=0;
        int count=0;
        
        for (int i=0;i<util.size();i++){
            count+=util[i][1];
            ans=max(ans,count);
            
        }
        
        return ans;
        
    }
};
