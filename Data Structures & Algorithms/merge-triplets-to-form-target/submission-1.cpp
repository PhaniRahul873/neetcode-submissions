class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int n=triplets.size();

        bool ans1=false,ans2=false,ans3=false;

        for (int i=0;i<n;i++){
            if (triplets[i][0]==target[0] && triplets[i][1]<=target[1] && triplets[i][2]<=target[2]) ans1=true;
            if (triplets[i][0]<=target[0] && triplets[i][1]==target[1] && triplets[i][2]<=target[2]) ans2=true;
            if (triplets[i][0]<=target[0] && triplets[i][1]<=target[1] && triplets[i][2]==target[2]) ans3=true;

            if (ans1 && ans2 && ans3) return true;
        }

        return false;
    }
};
