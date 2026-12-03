class Solution {
public:
    vector<int> topoSort(unordered_map<int ,vector<int>>&adj,vector<int>&indeg){
        queue<int>q;
        int n=indeg.size();
        for(int i=0;i<n;i++){
            if(indeg[i]==0){
                q.push(i);
            }
        }
        vector<int>res;
       while(!q.empty()){
        int u=q.front();
        res.push_back(u);
        q.pop();
        for(int &v:adj[u]){
            indeg[v]--;
            if(indeg[v]==0){
                q.push(v);
            }
        }
       }
       return (res.size()==adj.size())?res:vector<int>();

    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0;i<group.size();i++){
            if(group[i]==-1){
                group[i]=m++;
            }
        }
        vector<int>itemIndeg(n,0),grpIndeg(m,0);
        unordered_map<int,vector<int>>itemGraph,grpGraph;
        for(int i=0;i<n;i++){
            itemGraph[i]=vector<int>();
        }
        
        for(int i=0;i<m;i++){
            grpGraph[i]=vector<int>();
        }
        for(int i=0;i<n;i++){
            for(int prev:beforeItems[i]){
                itemGraph[prev].push_back(i);
                itemIndeg[i]++;
                if(group[i]!=group[prev]){
                    grpGraph[group[prev]].push_back(group[i]);
                    grpIndeg[group[i]]++;
                }
            }
        }
        vector<int>itemOrder=topoSort(itemGraph,itemIndeg);
        vector<int>grpOrder=topoSort(grpGraph,grpIndeg);
        unordered_map<int,vector<int>>grpToItemsInorder;
       
       for(int &item:itemOrder){
        int g=group[item];
        grpToItemsInorder[g].push_back(item);
       }
       vector<int>res;
      for(auto&grp:grpOrder){
        for(auto&items:grpToItemsInorder[grp]){
            res.push_back(items);
        }
      }
      return res;
    }
};