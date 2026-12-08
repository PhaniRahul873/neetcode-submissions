class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<bool> vis(n,false);
        vector<int> contri;
        vector<vector<int>> res;
        helper(nums,n,vis,contri,res);
        return res;
    }

    void helper(vector<int>& nums,
    int n,vector<bool>& vis,
    vector<int>& contri,vector<vector<int>>& res){

        // base case
        if (contri.size()==n){
            res.push_back(contri);
            return ;
        }

        for (int i=0;i<n;i++){
            if (!vis[i]){
                vis[i]=true;
                contri.push_back(nums[i]);
                helper(nums,n,vis,contri,res);
                contri.pop_back();
                vis[i]=false;
            }
        }
    }
};
