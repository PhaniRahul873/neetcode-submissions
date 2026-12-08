class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
         int n=nums.size();
         vector<int> contri;
         vector<vector<int>> res;
         sort(nums.begin(),nums.end());
         helper(nums,contri,n,res,0);
         return res;
    }

    void helper(vector<int>& nums,vector<int>& contri,int n,
    vector<vector<int>>& res,int i){
        // base case

        if (i==n){
            res.push_back(contri);
            return ;
        }

        contri.push_back(nums[i]);
        helper(nums,contri,n,res,i+1);
        contri.pop_back();

        int num=nums[i];

        while (i<n && nums[i]==num){
            i++;
        }

        helper(nums,contri,n,res,i);
    }
};
