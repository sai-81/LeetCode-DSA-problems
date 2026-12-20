class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long res=0;
        stack<int>st;
        for(int r=0;r<=n;r++){
            while(!st.empty()&&(r==n||nums[r]>=nums[st.top()])){
                int mid=st.top();
                st.pop();
                int left=st.empty()?-1:st.top();
                res+=1LL*nums[mid]*(r-mid)*(mid-left);
            }
            if(r<n)st.push(r);
        }
        while(!st.empty()) st.pop();
          for(int r=0;r<=n;r++){
            while(!st.empty()&&(r==n||nums[r]<=nums[st.top()])){
                int mid=st.top();
                st.pop();
                int left=st.empty()?-1:st.top();
                res-=1LL*nums[mid]*(r-mid)*(mid-left);
            }
            if(r<n)st.push(r);
        }
        return res;
    }
};