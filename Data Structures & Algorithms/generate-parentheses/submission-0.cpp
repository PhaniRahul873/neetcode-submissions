class Solution {
public:
    vector<string> generateParenthesis(int n) {
        
        vector<string> res;
        int open=0,close=0;
        string util="";
        helper(n,open,close,res,util);
        return res;
    }

    void helper(int n,int open,int close,vector<string>& res,string& util){
        // base case

        if (open==n && close==n){
            res.push_back(util);
            return ;
        }
        
        if (open<n){
            util+="(";
            helper(n,open+1,close,res,util);
            util=util.substr(0,util.size()-1);
        }

        if (close<open){
            util+=")";
            helper(n,open,close+1,res,util);
            util=util.substr(0,util.size()-1);
        }
    }
};
