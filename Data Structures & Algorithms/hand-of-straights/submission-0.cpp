class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map<int,int> mp;
        int n=hand.size();
        for (int i=0;i<n;i++){
            mp[hand[i]]++;
        }

        while (!mp.empty()){
            int num=mp.begin()->first;

            for (int i=num;i<num+groupSize;i++){
                if (mp.find(i)==mp.end()) return false;
                mp[i]--;
                if (mp[i]==0){
                    mp.erase(i);
                }
            }
        }

        return true;
    }
};
