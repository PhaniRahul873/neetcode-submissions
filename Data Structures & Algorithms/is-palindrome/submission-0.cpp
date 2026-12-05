class Solution {
public:
    bool isPalindrome(string s) {
        string util;
        int n=s.size();
        for (int i=0;i<n;i++){
            if (isalnum(s[i])){
                util+=tolower(s[i]);
            }
        }

        int i=0;
        int j=util.size()-1;

        while(i<j){
            if (util[i]==util[j]){
                i++;
                j--;
                continue;
            }
            return false;
        }

        return true;
    }
};
