class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
         int n=nums.size();
         deque<int> dq;
         int active_window=0;

         vector<int> res;

         for (int i=0;i<n;i++){

            while(!dq.empty() && nums[dq.back()]<=nums[i]){
                dq.pop_back();
            }

            if(!dq.empty() && dq.front()<active_window){
                dq.pop_front();
            }
            // this cN be candidatr
            dq.push_back(i);

            if (i>=k-1){
                res.push_back(nums[dq.front()]);
                active_window++;
            }
         }

         return res;

    }
};
