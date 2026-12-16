class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int prev_len=0,res=1;
        int i=0;
        while(i<n){
          int j=i;
          while(j+1<n&&nums[j]<=nums[j+1]){
            j++;
          }
          int len=j-i+1;
          res=max(res,min(1+len,n));
          if(i>=2){
            bool change_left=(nums[i-2]<=nums[i]);
            bool change_curr=(i+1<n&&nums[i-1]<=nums[i+1]);
            if(change_left||change_curr){
                res=max(res,prev_len+len);
            }
          }
          prev_len=len;
          i=j+1;
        }
        return res;
    }
};