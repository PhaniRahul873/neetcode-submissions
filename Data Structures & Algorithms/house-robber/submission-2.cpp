class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n+1,-1);
        if (n==1) return nums[0];
        helper(0,n,nums,dp);
        return dp[0];
    }

    int helper(int i,int n,vector<int>& nums,vector<int>& dp){
        // base case
        if (i==n){
            return 0;
        }

        if (i==n-1) return nums[n-1];

        if (dp[i]!=-1) return dp[i];

        return dp[i]=max(helper(i+1,n,nums,dp),nums[i]+helper(i+2,n,nums,dp));
    }
};
