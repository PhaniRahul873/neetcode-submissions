class Solution {
public:
    bool isAnagram(string s, string t) {
        int n=s.size();
        int count=n;
        unordered_map<int,int> mp;
        for (int i=0;i<n;i++){
            mp[s[i]]++;
        }

        int m=t.size();

        for (int i=0;i<m;i++){
            if (mp[t[i]]>0){
                mp[t[i]]--;
                count--;
            }
            else{
                return false;
            }
        }

        if (count==0) return true;
        return false;
    }
};
