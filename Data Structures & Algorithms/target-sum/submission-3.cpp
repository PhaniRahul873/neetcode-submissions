class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int cum_sum=0;

        for (int i=0;i<n;i++){
            cum_sum+=nums[i];
        }

        if (cum_sum<target || -cum_sum>target) return 0;

        vector<vector<int>> dp(n+1,vector<int>(2*cum_sum+1,0));
        // sum 0
        dp[n][cum_sum]=1;

        //dp[n-1][nums[n-1]+cum_sum]=1;

        //dp[n-1][cum_sum-nums[n-1]]=1;

        //return dp[n-1][-target+cum_sum];

        for (int i=n-1;i>=0;i--){
            for (int j=-cum_sum;j<=cum_sum;j++){
                if (j+cum_sum-nums[i]>=0){
                    dp[i][j+cum_sum]+=dp[i+1][j+cum_sum-nums[i]];
                }
                if (j+nums[i]+cum_sum<=2*cum_sum){
                    dp[i][j+cum_sum]+=dp[i+1][j+nums[i]+cum_sum];
                }
            }
        }

        return dp[0][target+cum_sum];


    }
};
