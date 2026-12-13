class Solution {
public:
    int maxCoins(vector<int>& nums) {
        int n=nums.size();
        vector<int> nums1(n+2,1);

        for (int i=1;i<=n;i++){
            nums1[i]=nums[i-1];
        }

        vector<vector<int>> dp(n+2,vector<int>(n+2,-1));

        int i=1,j=n;
        return helper(i,j,nums1,dp);
    }

    int helper(int l,int r,vector<int>& nums1,vector<vector<int>>& dp){
         if (l>r) return 0;

         if (dp[l][r]!=-1) return dp[l][r];
         
         for (int i=l;i<=r;i++){
            int coins=nums1[l-1]*nums1[i]*nums1[r+1];
            coins+=helper(l,i-1,nums1,dp)+helper(i+1,r,nums1,dp);
            dp[l][r]=max(dp[l][r],coins);
         }
        return dp[l][r];
    }
};
