static bool done=false;
static const int MAXV=1e7;
static bitset<MAXV+1>isPrime;
class Solution { 
public:
    
    
    void buildSieve(){
        if(done) return ;
        done=true;
        isPrime.set();
        isPrime[0]=false;
        isPrime[1]=false;
        for(int i=2;i*i<=1e7;i++){
            if(isPrime[i]){
            for(int j=i*i;j<=1e7;j+=i){
                 isPrime[j]=false;
            }
            }
        }
    }
    int longestGoodSubsequence(vector<int>& nums) {
        buildSieve();
        int n=nums.size();
        vector<int>dp(n,1);
        int ans=0;
        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                int diff=abs(nums[i]-nums[j]);
                if(isPrime[diff]){
                    dp[i]=max(dp[i],1+dp[j]);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};