class Solution {
public:
    int solve(int mask,vector<int>&indeg,vector<vector<int>>&adj,vector<int>&memo,vector<int>&score){
        int n=adj.size();
        if(mask==(1<<n)-1) return 0;
        if(memo[mask]!=-1) return memo[mask];
        int pos=__builtin_popcount(mask)+1;
        int maxP=INT_MIN;
        for(int i=0;i<n;i++){
            if(mask&(1<<i)) continue;
            if(indeg[i]!=0) continue;
            for(auto v:adj[i]){
                indeg[v]--;
            }
            maxP=max(maxP,score[i]*pos+solve(mask|(1<<i),indeg,adj,memo,score));
            for(auto v:adj[i]){
                indeg[v]++;
            }
        }
        return memo[mask]=maxP;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>>adj(n);
        for(auto edge:edges){
            adj[edge[0]].push_back(edge[1]);
        }
        vector<int>indeg(n,0);
        for(auto edge:edges){
            indeg[edge[1]]+=1;
        }
        vector<int>memo(1<<n,-1);
        return solve(0,indeg,adj,memo,score);
    }
};