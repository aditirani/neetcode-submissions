class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;
        int maxArea = 0;
        for(int i=0;i<=n;i++){
            int curr = (i==n)?0:heights[i];
            while(!st.empty() && curr<=heights[st.top()]){
                int h = heights[st.top()];
                st.pop();
                int left = st.empty()?-1:st.top();
                int width = i-left-1;
                maxArea =max(maxArea,h* width);
            }
            if(i<n){
                st.push(i);
            }
        }
        return maxArea;
        
    }
};
