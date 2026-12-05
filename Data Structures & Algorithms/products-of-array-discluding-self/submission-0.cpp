class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
            int n=nums.size();
            vector<int> suffix(n,1);
            for (int i=n-1;i>=0;i--){
                if (i==n-1){
                    suffix[i]=nums[n-1];
                }
                else{
                    suffix[i]=nums[i]*suffix[i+1];
                }
            }

            suffix[0]=suffix[1];
            int cum_prod=nums[0];
            for (int i=1;i<n-1;i++){
                  suffix[i]=suffix[i+1]*cum_prod;
                  cum_prod*=nums[i];
            }

            suffix[n-1]=cum_prod;

            return suffix;
    }
};
