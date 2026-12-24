class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
         int m=matrix.size(),n=matrix[0].size();
         int res=0;
        vector<int>dp(n,0);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j]=='0') dp[j]=0;
                else dp[j]=dp[j]+(matrix[i][j]-'0');
            }
            stack<int>st;
            for(int j=0;j<n;j++){
                while(!st.empty()&&dp[j]<=dp[st.top()]){
                    int h=dp[st.top()];
                    st.pop();
                    int w=j-1-(st.empty()?-1:st.top());
                    res=max(res,h*w);
                }
                st.push(j);
            }
            while(!st.empty()){
                int h=dp[st.top()];
                st.pop();
                int w=n-1-(st.empty()?-1:st.top());
                res=max(res,h*w);
            }
        }
        return res;
    }
};