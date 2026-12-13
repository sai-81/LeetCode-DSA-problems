class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<long long>sum(n);
        for(int i=0;i<n;i++){
            string num=to_string(nums[i]);
            long long s=0;
           for(char ch:num){
               s+=(int)(ch-'0');
           }
            sum[i]=s;
        }
        long long cnt=0;
       unordered_map<long long ,long >freq;
        for(int j=d;j<n;j++){
            freq[sum[j-d]]++;
            cnt+=freq[sum[j]];
        }
        return cnt;
    }
};