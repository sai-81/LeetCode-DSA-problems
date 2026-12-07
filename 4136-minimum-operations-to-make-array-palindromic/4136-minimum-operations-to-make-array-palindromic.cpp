class Solution {
    unordered_map<int,int>parent;
    unordered_map<int,int>rank;
public:
    int findParent(int i){
        if(i!=parent[i]){
            parent[i]=findParent(parent[i]);
        }
        return parent[i];
    }
     void unionbyRank(int x,int y){
       int rx=findParent(x);
       int ry=findParent(y);
       if(rx==ry) return;
       if(rank[rx]<rank[ry]){
        parent[rx]=ry;
       }else if(rank[ry]<rank[rx]){
        parent[ry]=rx;
       }else{
        parent[ry]=rx;
        rank[rx]++;
       }
     }
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            parent[nums[i]]=nums[i];
            rank[nums[i]]=1;
        }
        int cnt=0;
        for(int i=0;i<n/2;i++){
            int xr=findParent(nums[i]);
            int yr=findParent(nums[n-1-i]);
            if(xr!=yr){
                unionbyRank(xr,yr);
                cnt+=1;
            }
        }
        return cnt;
    }
};