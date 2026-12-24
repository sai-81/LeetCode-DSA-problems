class Solution {
public:
   vector<int> getNextS(vector<int> heights){
    int n=heights.size();
    vector<int> res(n,n);
    stack<int>st;
    for(int i=0;i<n;i++){
        while(!st.empty() && heights[st.top()]>heights[i]){
            res[st.top()]=i;
            st.pop();
        }
        st.push(i);
    }
    return res;
   }
   vector<int> getPrevS(vector<int> heights){
    int n=heights.size();
    vector<int> res(n,-1);
    stack<int>st;
    for(int i=0;i<n;i++){
        while(!st.empty() && heights[st.top()]>heights[i]){
            st.pop();
        }
        if(!st.empty())
        res[i]=st.top();
        st.push(i);
    }
    return res;
   }
    int largestRectangleArea(vector<int>& heights) {
        vector<int>nextS=getNextS(heights);
        vector<int>prevS=getPrevS(heights);
        int maxArea=0;
        for(int i=0;i<heights.size();i++){
            int area=heights[i]*(nextS[i]-prevS[i]-1);
            maxArea=max(maxArea,area);
        }
        return maxArea;
    }
};