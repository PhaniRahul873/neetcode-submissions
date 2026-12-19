class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string,priority_queue<string,vector<string>,greater<string>>> mp;

        for (auto it:tickets){
            mp[it[0]].push(it[1]);
        }

        stack<string> st;
        vector<string> res;

        st.push("JFK");

        while (!st.empty()){
            string util=st.top();
             if (mp.find(util)!=mp.end() && !mp[util].empty()){
                string next=mp[util].top();
                mp[util].pop();
                st.push(next);
             }
             else{
                string str=st.top();
                st.pop();
                res.push_back(str);
             }

        }

        reverse(res.begin(),res.end());
        return res;
        
        
    }
};