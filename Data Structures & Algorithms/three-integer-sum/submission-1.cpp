class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int j=i+1;
        int k=n-1;
        sort(nums.begin(),nums.end());

        vector<vector<int>> res;

        while (i<n-1){
            j=i+1;
            k=n-1;
            while (j<k){

                if (nums[i]+nums[j]+nums[k]>0){
                    k--;
                    while (k>0 && k<n-1 && nums[k]==nums[k+1]){
                        k--;
                    }
                }
                else if (nums[i]+nums[j]+nums[k]<0){
                    j++;
                    while (j>0 && j<n && nums[j]==nums[j-1]){
                        j++;
                    }
                }
                else{
                    res.push_back({nums[i],nums[j],nums[k]});

                    j++;
                    while (j>0 && j<n && nums[j]==nums[j-1]){
                        j++;
                    }

                    k--;
                    while (k<n-1 && k>0 && nums[k]==nums[k+1]){
                        k--;
                    }


                }
            }
            
            i++;
            while (i>0 && i<n && nums[i]==nums[i-1]){
                i++;
            }
        }

         return res;
    }

};
