class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
         int n=nums.size();
         vector<vector<int>> res;
         vector<int> contri;
         helper(nums,n,contri,res,0);
         return res;
    }

    void helper(vector<int>& nums,int n,vector<int>& contri,
    vector<vector<int>>& res,int i){
            // base case
            if (i==n){
                res.push_back(contri);
                return ;
            }

            //c2
            helper(nums,n,contri,res,i+1);
            //c1
            //pass contri
            contri.push_back(nums[i]);
            helper(nums,n,contri,res,i+1);
            contri.pop_back();
    }
};
