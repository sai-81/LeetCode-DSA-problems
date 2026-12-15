class Solution {
public:
    void bfs(int &i,int &j,vector<vector<bool>>&vis,vector<vector<int>>&land){
        int m=land.size(),n=land[0].size();
        queue<pair<int,int>>q;
        q.push({i,j});
        vis[i][j]=true;
        vector<int>dr={-1,0,1,0};
        vector<int>dc={0,-1,0,1};
        while(!q.empty()){
            auto [r,c]=q.front();
            q.pop();
            for(int k=0;k<4;k++){
                int nr=r+dr[k];
                int nc=c+dc[k];
                if(nr>=0&&nr<m&&nc>=0&&nc<n&&land[nr][nc]&&!vis[nr][nc]){
                    q.push({nr,nc});
                    vis[nr][nc]=true;
                    i=max(i,nr),j=max(j,nc);
                }
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size(),n=land[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        vector<vector<int>>res;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]&&!vis[i][j]){
                    int r1=i,c1=j,r2=i,c2=j;
                    bfs(r2,c2,vis,land);
                    res.push_back({r1,c1,r2,c2});
                }
            }
        }
        return res;
    }
};