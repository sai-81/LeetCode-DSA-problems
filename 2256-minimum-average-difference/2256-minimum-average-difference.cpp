class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pref(n),suff(n);
        pref[0]=nums[0],suff[n-1]=nums[n-1];
        for(int i=1;i<n;i++){
            pref[i]=pref[i-1]+nums[i];
        }
        for(int i=n-2;i>=0;i--){
            suff[i]=nums[i]+suff[i+1];
        }
        long long val=INT_MAX;
        int idx=0;
        for(int i=0;i<n;i++){
            int a1=pref[i]/(i+1);
            int a2=i==n-1?0:(suff[i]-nums[i])/(n-1-i);
            int v=abs(a1-a2);
            if(v<val){
                val=v;
                idx=i;
            }
        }
        return idx;
    }
};