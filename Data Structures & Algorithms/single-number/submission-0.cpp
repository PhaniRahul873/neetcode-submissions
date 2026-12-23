class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();
        int run_xor=0;

        for (int i=0;i<n;i++){
            run_xor^=nums[i];
        }

        return run_xor;
    }
};
