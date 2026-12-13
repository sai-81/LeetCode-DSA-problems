class Solution {
public:
    int solve(int i,int prev,int n,vector<bool>&isPrime,vector<vector<int>>&dp){
        if(i==n-1){
            return isPrime[i-prev];
        }
        if(dp[i][prev]!=-1) return dp[i][prev];
        int take=0;
        if(isPrime[i-prev]){
            take=1+solve(i+1,i,n,isPrime,dp);
        }
        int ntake=solve(i+1,prev,n,isPrime,dp);
        return dp[i][prev]=max(take,ntake);
        
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        vector<bool>isPrime(101,true);
        isPrime[1]=false;
        if(n==1) return 1;
        for(int i=2;i*i<=100;i++){
            for(int j=i*i;j<=100;j+=i){
                isPrime[j]=false;
            }
        }
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return solve(0,0,n,isPrime,dp);
    }
};