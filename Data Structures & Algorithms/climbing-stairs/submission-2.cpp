class Solution {
public:
    int climbStairs(int n) {
        vector<int> dp(n+1,-1);
        if (n==1) return 1;
        helper(0,n,dp);
        return dp[0];
    }

    int helper(int i ,int n,vector<int>& dp){
        // base case
        if (i==n-1 || i==n) return 1;
        if (dp[i]!=-1){
            return dp[i];
        }

        return dp[i]=helper(i+1,n,dp)+helper(i+2,n,dp);
    }
};
