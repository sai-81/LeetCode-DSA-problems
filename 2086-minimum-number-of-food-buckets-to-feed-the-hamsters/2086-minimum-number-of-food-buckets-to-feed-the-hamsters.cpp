class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.length();
        int res=INT_MAX,cnt=0;
        vector<bool>vis(n,false);
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i-1>=0&&vis[i-1]) continue;
                if(i+1<n&&hamsters[i+1]=='.'){
                    if(!vis[i+1])
                     {
                        vis[i+1]=true;
                        cnt+=1;
                     }
                }else if(i-1>=0&&hamsters[i-1]=='.'){
                    if(!vis[i-1]){
                        vis[i-1]=true;
                        cnt+=1;
                    }
                }
                    else return -1;
            }
        }
        res=min(res,cnt);
        vis.assign(n,false);
        cnt=0;
        for(int i=n-1;i>=0;i--){
            if(hamsters[i]=='H'){
                if(i+1<n&&vis[i+1]) continue;
                if(i-1>=0&&hamsters[i-1]=='.'){
                    if(!vis[i-1]){
                    vis[i-1]=true;
                    cnt+=1;
                    }
                }else if(i+1<n&&hamsters[i+1]=='.'){
                    if(!vis[i+1]){
                    vis[i+1]=true;
                    cnt+=1;
                    }
                }else return -1;
            }
        }
        res=min(res,cnt);
        return res;
    }
};