class Solution {
public:
    static bool cmp(int a,int b){
        return abs(a)<abs(b);
    }
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end(),cmp);
        long long ans=1LL*abs(nums[n-1])*abs(nums[n-2]);
        long long r=1e5;
        while(ans*r>LLONG_MAX){
            r-=1;
        }
        return ans*r;
    }
};