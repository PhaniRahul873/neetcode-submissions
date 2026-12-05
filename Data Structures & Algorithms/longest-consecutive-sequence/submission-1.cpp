class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if (n==0) return 0;
        unordered_set st(nums.begin(),nums.end());
        int res=INT_MIN;
        int length,num;
        for (int i=0;i<n;i++){
            length=0;
            num=nums[i];
            if (st.find(num-1)!=st.end()){
                continue; 
            }
            else{
                length=1;
                while (st.find(num+1)!=st.end()){
                    length++;
                    num++;
                }
                res=max(res,length);
            }
        }

        return res;
    }
};
