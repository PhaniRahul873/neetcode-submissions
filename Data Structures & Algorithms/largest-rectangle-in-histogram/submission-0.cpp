class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        stack<int> st;
        st.push(n-1);
        vector<int> res(n,n);

        for (int i=n-2;i>=0;i--){
            while (!st.empty() && heights[st.top()]>=heights[i]){
                st.pop();
            }
            if(!st.empty()){
                res[i]=st.top();
            }
            st.push(i);
        }

        
        stack<int> st1;
        int maxi=INT_MIN;
        int area=0;
        //return area;
        for (int i=0;i<n;i++){
            while (!st1.empty() && heights[st1.top()]>=heights[i]){
                st1.pop();
            }

            if (!st1.empty()){
                  area=heights[i]*(res[i]-st1.top()-1);
            }
            else{
                area=heights[i]*(res[i]);
            }
             maxi=max(area,maxi);
             st1.push(i);
        }
        return maxi;
    }
};
