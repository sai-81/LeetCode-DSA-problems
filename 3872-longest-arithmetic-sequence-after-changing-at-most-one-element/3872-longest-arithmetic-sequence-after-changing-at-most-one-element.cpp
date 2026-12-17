class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>left(n,2),right(n,2);
        left[0]=1,right[n-1]=1;
        int ans=2;
        for(int i=2;i<n;i++){
            if(1LL*nums[i]-nums[i-1]==1LL*nums[i-1]-nums[i-2]){
                left[i]=left[i-1]+1;
            }
        }
        for(int i=n-3;i>=0;i--){
            if(1LL*nums[i+1]-nums[i]==1LL*nums[i+2]-nums[i+1]){
                right[i]=right[i+1]+1;
            }
        }
        for(int i=0;i<n;i++){
            ans=max(ans,min(n,left[i]+1));
            ans=max(ans,min(n,right[i]+1));
        }
        for(int i=1;i<n-1;i++){
            long long bridge_diff=1LL*nums[i+1]-nums[i-1];
            if(bridge_diff%2) continue;
            long long d=bridge_diff/2;
            int l=(i>=2&&nums[i-1]-nums[i-2]==d)?left[i-1]:1;
            int r=(i+2<n&&nums[i+2]-nums[i+1]==d)?right[i+1]:1;
            ans=max(ans,l+r+1);
        }
        return ans;
    }
};