class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq(stones.begin(),stones.end());
        //return pq.top();

        while (pq.size()!=1){
           if (pq.size()>=2){
            int num1=pq.top();
            pq.pop();
            int num2=pq.top();
            pq.pop();
            int num3=num1-num2;
            pq.push(num3);
           }
        }
        return pq.top();
    }
};
