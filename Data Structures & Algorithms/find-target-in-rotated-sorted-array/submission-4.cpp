class Solution {
public:
    int search(vector<int>& nums, int target) {

        int n=nums.size();
        int lo=0;
        int hi=n-1;

        while (lo<hi){
            int mid=lo+(hi-lo)/2;
            if(nums[mid]>nums[n-1]){
                // T
                lo=mid+1;
            }
            else{
                hi=mid;
            }

        }

        if (target>nums[n-1]){
            int lo1=0;
            int hi1=lo-1;

            while (lo1<hi1){
                int mid1=lo1+(hi1-lo1+1)/2;
                if (nums[mid1]>target){
                    hi1=mid1-1;
                }
                else{
                    lo1=mid1;
                }
            }

            if (nums[lo1]==target){
                return lo1;
            }


        }

        else{
            int lo2=lo;
            int hi2=n-1;

            while (lo2<hi2){
                int mid2=lo2+(hi2-lo2)/2;
                if (nums[mid2]>=target){
                    hi2=mid2;
                }
                else{
                    lo2=mid2+1;
                }
            }

            if (nums[lo2]==target){
                return lo2;
            }
        }

        return -1;
        
    }
};
