class Solution {
public:

    string encode(vector<string>& strs) {
        string res="";
        int n=strs.size();
        for (int i=0;i<n;i++){
             res+=to_string(strs[i].size())+"#"+strs[i];
        }
        return res;
    }

    vector<string> decode(string s) {

        vector<string> res;
        int n=s.size();
        int i=0;
        while(i<n){
            int j=i;
           while (s[j]!='#'){
            j++;
           }
           int length=stoi(s.substr(i,j-i));
           i=j+1;
           res.push_back(s.substr(i,length));
           j=i+length;
           i=j;
        }
        return res;
    }
};
