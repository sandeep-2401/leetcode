class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int len = heights.size(),maxi=0;
        for(int i=0;i<len;i++){
            while(!st.empty() && heights[st.top()] >= heights[i]){
                int curr = heights[st.top()];
                st.pop();
                int prev = st.empty() ? -1 : st.top();
                maxi = max(maxi,curr*(i-prev-1));
            }
            st.push(i);
        }
        while(!st.empty()){
            int curr = heights[st.top()];
            st.pop();
            int prev = st.empty() ? -1 : st.top();
            maxi = max(maxi,curr*(len-prev-1));
        }
        
        return maxi;
    }
};