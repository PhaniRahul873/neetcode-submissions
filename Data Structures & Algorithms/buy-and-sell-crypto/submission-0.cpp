class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int cum_max=prices[n-1];
        int res=INT_MIN;

        for (int i=n-2;i>=0;i--){
            res=max(res,cum_max-prices[i]);
            cum_max=max(prices[i],cum_max);
            
        }

        return res>0 ? res:0;
    }
};
