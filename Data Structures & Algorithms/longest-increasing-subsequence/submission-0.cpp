class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();

        vector<int> dp(n,1);
        
        int res=1;
        for (int i=1;i<n;i++){
            int lisInd=1;
            for (int j=0;j<i;j++){
                if (nums[i]>nums[j]){
                    lisInd=max(lisInd,1+dp[j]);
                }
            }
            dp[i]=lisInd;
            res=max(res,lisInd);
        }

        return res;
    }
};
