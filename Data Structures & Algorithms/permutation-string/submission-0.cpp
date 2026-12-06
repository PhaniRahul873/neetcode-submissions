class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        unordered_map<char,int> mp;
        int count=n;
        for (int i=0;i<n;i++){
            mp[s1[i]]++;
        }
        
        int j=0;
        for (int i=0;i<m;i++){
           while (j<m){
              if (mp[s2[j]]>0){
                mp[s2[j]]--;
                count--;
              }
              else{
                mp[s2[j]]--;
              }
               j++;
               if (count==0) return true;
                if (j-i==n){
                    break;
                }
           }

            if (j-i==n){
                if (mp[s2[i]]>=0){
                    count++;
                }
                mp[s2[i]]++;
            }
        }
        return false;
    }
};
