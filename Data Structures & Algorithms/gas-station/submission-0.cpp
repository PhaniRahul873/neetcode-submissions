class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n=gas.size(),req=0;
        // find first start reach n-1
        int j=0,i=0;
        while (j<n){
        req=0;
        i=j;
          while (i<n){
            req+=gas[i]-cost[i];
            //if (i==n-1) return req;
            if (req<0){
               j=i+1;
               break;
            }
            i++;
          }
          if (i==n) break;
        }

        int end=j;
       // return req;

        for (int i=0;i<=end;i++){
            req+=gas[i]-cost[i];
            if (req<0){
                return -1;
            }
        }

        return end;

    }
};
