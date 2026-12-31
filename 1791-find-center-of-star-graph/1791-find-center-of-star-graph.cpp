class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<int>connections(n+1,0);
        int res=0;
        for(auto edge:edges){
            connections[edge[0]]++;
            if(connections[edge[0]]==n-1) res=edge[0];
            connections[edge[1]]++;
            if(connections[edge[1]]==n-1) res=edge[1];
        }
        return res;
    }
};