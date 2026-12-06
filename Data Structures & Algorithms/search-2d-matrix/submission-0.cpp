class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size();

        int lo=0,hi=n*m-1;
        int mid=0;
        int row,col;
        while (lo<hi){
            mid=lo+(hi-lo+1)/2;
            row=mid/m;
            col=mid%m;
            if (matrix[row][col]>target){
                hi=mid-1;
            }
            else{
                lo=mid;
            }

        }

        if (matrix[lo/m][lo%m]==target){
            return true;
        }
        return false;
    }
};
