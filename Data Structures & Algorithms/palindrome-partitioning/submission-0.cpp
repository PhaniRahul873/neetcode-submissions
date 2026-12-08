class Solution {
public:
    vector<vector<string>> partition(string s) {
        int n=s.size();
        vector<vector<string>> res;
        vector<string> contri;
        helper(0,s,res,contri);
        return res;
    }

    void helper(int i,string s,vector<vector<string>>& res,vector<string>& contri){
        // base case
        if (i==s.size()){
            res.push_back(contri);
            return ;
        }

       string util;
        for (int j=i;j<s.size();j++){
            util+=s[j];
            if (isPalindrome(util)){
                contri.push_back(util);
                helper(j+1,s,res,contri);
                contri.pop_back();
            }
        }
    }

    bool isPalindrome(string st){
        int i=0,j=st.size()-1;
        while(i<j){
            if(st[i]==st[j]){
                i++;
                j--;
            }
            else{
                return false;
            }
        }
        return true;
    }
};
