class Solution {
public:
    vector<string> letterCombinations(string digits) {
        int n=digits.size();
        if (n==0) return {};
        unordered_map<char,string> mp;
        mp['2']="abc";
        mp['3']="def";
        mp['4']="ghi";
        mp['5']="jkl";
        mp['6']="mno";
        mp['7']="pqrs";
        mp['8']="tuv";
        mp['9']="wxyz";
        vector<string> res;
        string contri;
        helper(0,digits,mp,res,contri,n);
        return res;
    }

    void helper(int row,string digits,unordered_map<char,string>&                mp,vector<string>& res,string& contri,int n){

        // base case
        if (row==n){
            res.push_back(contri);
            return;
        }      
        char util=digits[row];
        for (int j=0;j<mp[util].size();j++){
            contri+=mp[util][j];
            helper(row+1,digits,mp,res,contri,n);
            // undo
            contri=contri.substr(0,contri.size()-1);
        }
    }
};
