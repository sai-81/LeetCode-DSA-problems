class Solution {
public:
    vector<int>parent;
    vector<int>rank;
    int find(int x){
        if(x!=parent[x]){
            return parent[x]=find(parent[x]);
        }
        return x;
    }
    void Union(int x,int y){
        int r_x=find(x);
        int r_y=find(y);
        if(r_x==r_y) return;
        if(rank[r_x]>rank[r_y]){
            parent[r_y]=r_x;
        }else if(rank[r_y]>rank[r_x]){
            parent[r_x]=r_y;
        }else{
            parent[r_y]=r_x;
            rank[r_x]++;
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rank.assign(n,0);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<bool>res;
        for(auto req:requests){
            int x=req[0],y=req[1];
            int r_x=find(x),r_y=find(y);
            bool canFriends=true;
            if(r_x!=r_y){
                for(auto rest:restrictions){
                    int r_u=find(rest[0]),r_v=find(rest[1]);
                    if((r_x==r_u&&r_y==r_v)||(r_x==r_v&&r_y==r_u)){
                        canFriends=false;
                        break;
                    }
                }
            }
            if(canFriends){
                Union(x,y);
            }
            res.push_back(canFriends);
        }
        return res;
    }
};