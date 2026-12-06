class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        unordered_map<char,int> mp;
        int max_freq=0,i=0,res=0;

        for (int j=0;j<n;j++){
            mp[s[j]]++;
            max_freq=max(max_freq,mp[s[j]]);

            while ((j-i+1)-max_freq>k){
                // shrink
                mp[s[i]]--;
                i++;

            }

            res=max(res,j-i+1);

        }

        return res;
    }
};
