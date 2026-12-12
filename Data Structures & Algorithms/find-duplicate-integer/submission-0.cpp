class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow=0;
        int fast=0;
        // slow and fast pointers are indexes
        // treat array as LL

        while (true){
            slow=nums[slow];
            fast=nums[nums[fast]];
            if (slow==fast){
                break;
            }
        }

        int slow2=0;

        while (slow!=slow2){
            slow=nums[slow];
            slow2=nums[slow2];
        }

        return slow;
    }
};
