class Solution {
public:
vector<long long>dp;
    long long solve(int l , int k,vector<long long>&prefix,vector<long long>&pre_cost){
        int n=prefix.size();
        if(l>=n) return 0;
        if(dp[l]!=-1) return dp[l];
        long long ans=LLONG_MAX;
        for(int r=l;r<n;r++){
           long long x=1LL*prefix[r]*(pre_cost[r]-(l>0?pre_cost[l-1]:0));
           long long y=1LL*k*(pre_cost[n-1]-(l>0?pre_cost[l-1]:0));
           long long total=x+y+solve(r+1,k,prefix,pre_cost);
            ans=min(ans,total);
        }
        return dp[l]=ans;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
         int n=nums.size();
         vector<long long>prefix(n),pre_cost(n);
         prefix[0]=nums[0];
         pre_cost[0]=cost[0];
         for(int i=1;i<n;i++){
            prefix[i]=1LL*nums[i]+prefix[i-1];
            pre_cost[i]=1LL*cost[i]+pre_cost[i-1];
         }
         dp.assign(n+1,-1);
         return solve(0,k,prefix,pre_cost);
       
    }
};