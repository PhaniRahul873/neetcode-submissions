class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int sum=0;

        for (int i=0;i<n;i++){
            sum+=nums[i];
        }

        if (sum%2!=0) return false;

        vector<vector<bool>> dp(n+1,vector<bool>(sum+1,false));

        dp[n][0]=true;

        for (int i=n-1;i>=0;i--){
            for (int j=0;j<=sum;j++){
                dp[i][j]=dp[i+1][j];

                if (j-nums[i]>=0){
                    dp[i][j]=dp[i][j] || dp[i+1][j-nums[i]];
                }
            }
        }

        return dp[0][sum/2];
    }
};
