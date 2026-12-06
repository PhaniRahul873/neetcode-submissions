class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        unordered_set<char> st;
        int j=0;
        int res=0;
        //if (st.find('a')==st.end()) return 1;
        for (int i=0;i<n;i++){
            // dont restart j
           while(j<n && st.find(s[j])==st.end()){
               st.insert(s[j]);
               j++;
           }
           res=max(res,j-i); 
           st.erase(s[i]);
        }
        return res;
    }
};
