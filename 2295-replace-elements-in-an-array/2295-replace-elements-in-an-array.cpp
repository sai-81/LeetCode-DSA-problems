class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size(),m=operations.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(auto &ops:operations){
            if(mp.find(ops[0])!=mp.end()){
                int idx=mp[ops[0]];
                nums[idx]=ops[1];
                mp[ops[1]]=idx;
            }
        }
        return nums;
    }
};