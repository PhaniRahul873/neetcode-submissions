class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0;
        int j=heights.size()-1;
        

        int res=0,area=0;
        while (i<j){
            if (heights[i]<heights[j]){
                area=heights[i]*(j-i);
                res=max(res,area);
                i++;
            }
            else{
                area=heights[j]*(j-i);
                res=max(res,area);
                j--;

            }
        }
        return res;
    }
};
