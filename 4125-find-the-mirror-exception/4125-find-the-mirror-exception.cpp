class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        vector<bool>present(101,false);
        for(int i=0;i<nums.size();i++){
            present[nums[i]]=true;
        }
        for(int i=0;i<nums.size();i++){
            int curr=nums[i];
            int rev=0;
            while(curr){
            int rem=curr%10;
            rev=rev*10+rem;
            curr/=10;
            }
            if(!present[rev]) return nums[i];
        }
        return -1;
    }
};