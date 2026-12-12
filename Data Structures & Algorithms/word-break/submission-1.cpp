class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n=s.size();
        unordered_set st(wordDict.begin(),wordDict.end());
        vector<bool> dp(n+1,false);
        dp[n]=true;

        for (int i=n-1;i>=0;i--){
            string part="";
             for (int j=i+1;j<=n;j++){
                 part=s.substr(i,j-i);
                 if (st.find(part)!=st.end()){
                    dp[i]=dp[j];
                    if (dp[i]==true){
                        break;
                    }
                 }
             }
        }

        return dp[0];
    }
};
