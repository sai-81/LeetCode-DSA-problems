class Solution {
public:
    void nextPermutation(vector<int>& nums) {
          int n=nums.size();
        int i=0;
        int k=-1;
        while(i<n-1){
            if(nums[i]<nums[i+1]){
                k=i;
            }
            i+=1;
        }
        if(k==-1){
            sort(nums.begin(),nums.end());
            return;
        }
        int g=-1;
        for(int j=k+1;j<n;j++){
            if(nums[j]>nums[k]){
                g=j;
            }
        }
      if(g!=-1) swap(nums[g],nums[k]);
      reverse(nums.begin()+k+1,nums.end());
    }
};