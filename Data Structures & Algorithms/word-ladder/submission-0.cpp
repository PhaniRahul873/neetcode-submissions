class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(),wordList.end());
        queue<pair<int,string>> q;
        q.push({1,beginWord});

        while (!q.empty()){
            auto it=q.front();
            q.pop();
            int steps=it.first;
            string word=it.second;
            for (int i=0;i<word.size();i++){
                string newWord="";
                for (char ch='a';ch<='z';ch++){
                   if (word[i]==ch) continue;
                   newWord=word.substr(0,i)+ch+word.substr(i+1,word.size()-i-1);
                   if (newWord==endWord && st.find(endWord)!=st.end()) return steps+1;
                   if (st.find(newWord)!=st.end()){
                    st.erase(newWord);
                    q.push({steps+1,newWord});
                   }
                }

            }
        }

        return 0;
    }
};
