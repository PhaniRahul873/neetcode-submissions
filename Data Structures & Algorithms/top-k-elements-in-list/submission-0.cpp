class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
         int n=nums.size();
         unordered_map<int,int> mp;

         for (int i=0;i<n;i++){
               mp[nums[i]]++;
         }

         priority_queue<pair<int,int>> pq;

         for (auto it=mp.begin();it!=mp.end();it++){
            pq.push({it->second,it->first});
         }

         int count=k;
         vector<int> res;

         while (!pq.empty()){
            res.push_back(pq.top().second);
            pq.pop();
            count--;
            if (count==0) return res;
         }

         return res;


    }
};
