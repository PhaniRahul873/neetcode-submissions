class Solution {
public:
    int trap(vector<int>& height) {

        int n=height.size();
        vector<int> suffix(n,0);
        suffix[n-1]=height[n-1];
        for (int i=n-2;i>=0;i--){
            suffix[i]=max(suffix[i+1],height[i]);
        }

        
        int res=0;
        int cum_max=height[0];
        for (int i=1;i<n-1;i++){
             int diff =min(suffix[i+1],cum_max)-height[i];
             if (diff>0){
                res+=diff;
             }
             cum_max=max(cum_max,height[i]);
        }

        return res;
        
    }
};
