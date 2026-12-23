class Solution {
public:
    vector<int> countBits(int n) {
        
        vector<int> res;
        res.push_back(0);
        int count=0;
        for (int i=1;i<=n;i++){
            count=0;
            for (int j=0;j<32;j++){
                if ((1<<j)&i){
                    count++;
                }
            }
            res.push_back(count);
        }

        return res;
    }
};
