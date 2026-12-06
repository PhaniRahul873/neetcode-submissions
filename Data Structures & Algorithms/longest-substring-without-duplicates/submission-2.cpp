class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        unordered_map<char,int> mp;
        int j=0;
        int res=0;
        for (int i=0;i<n;i++){
            // dont restart j
           while(j<n && mp[s[j]]==0){
               mp[s[j]]++;
               j++;
           }
           res=max(res,j-i); 
           mp[s[i]]--;
        }
        return res;
    }
};
