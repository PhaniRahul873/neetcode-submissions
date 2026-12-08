class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        int n=candidates.size();
        vector<int> contri;
        vector<vector<int>> res;
        helper(candidates,target,n,contri,res,0);
        return res;

    }

    void helper(vector<int>& candidates, int target,
    int n,vector<int>& contri,vector<vector<int>>& res,int i){
        // base case

        if (i==n && (target<0 || target>0)){
            return ;
        }

        if (target<0){
            return ;

        }
        

        if (target==0){
            res.push_back(contri);
            return ;
        }

        // c1
        // contains atleast one smallest element
        contri.push_back(candidates[i]);
        helper(candidates,target-candidates[i],n,contri,res,i+1);
        contri.pop_back();

        // c2 doesnt contain smallest element
        int num=candidates[i];
        while (i<n && candidates[i]==num){
            i++;
        }

        helper(candidates,target,n,contri,res,i);
    }
};
