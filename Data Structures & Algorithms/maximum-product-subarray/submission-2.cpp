class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp1(n,1);
        dp1[0]=nums[0];

        vector<int> dp2(n,1);
        dp2[0]=nums[0];

        int res=INT_MIN;

        if (n==1) return nums[0];

        for (int i=1;i<=n-1;i++){
            dp1[i]=max(nums[i],max(dp1[i-1]*nums[i],dp2[i-1]*nums[i]));
            dp2[i]=min(nums[i],min(dp1[i-1]*nums[i],dp2[i-1]*nums[i]));
            res=max(res,dp1[i]);
        }

        return res;
    }
};
