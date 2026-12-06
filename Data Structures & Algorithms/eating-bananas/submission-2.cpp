class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        
        int maxi=1;
        for (int i=0;i<n;i++){
            maxi=max(piles[i],maxi);
        }

        int lo=1;
        int hi=maxi;
        int mid=0;
        while (lo<hi){
            mid=lo+(hi-lo)/2;
            if (help(piles,mid)<=h){
                //T
                hi=mid;
            }
            else{
                lo=mid+1;
            }
        }

        return lo;
        
    }

    int help (vector<int>&piles, int threshold){
        int size=piles.size();
        int res=0;
        for (int i=0;i<size;i++){
            int number=piles[i];
            int util=number/threshold;
            if (number%threshold==0){
                res+=util;
            }
            else{
                res+=util+1;
            }
        }

        return res;
    }
};
