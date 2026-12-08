class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<vector<int>> res;
        vector<int> contri;
        helper(nums,target,n,res,contri,0);
        return res;
    }

    void helper(vector<int>& nums, int target,int n, vector<vector<int>>& res,
    vector<int>& contri,int i){
        // base case
        if (target==0){
            res.push_back(contri);
            return ;
        }

        if (target>0 && i==n){
            return ;
        }

        if (target<0){
            return ;
        }

        //c2
        helper(nums,target,n,res,contri,i+1);
        //c1
        contri.push_back(nums[i]);
        helper(nums,target-nums[i],n,res,contri,i);
        //undo
        contri.pop_back();
    }
};
