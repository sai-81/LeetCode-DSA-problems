class Solution {
    unordered_map<char,int>mp;
public:
   
    int minDeletion(string s, int k) {
        
        int n=s.length();
        int cnt=0,del=0;
        int ans=n;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        sort(s.begin(),s.end(),[&](const char a,const char b){
            return mp[a]>=mp[b];
        });
        vector<bool>vis(26,false);
        for(int i=0;i<n;i++){
            if(!vis[s[i]-'a']&&cnt>=k){
                del+=1;
            }
            if(!vis[s[i]-'a']&&cnt<k){
                cnt+=1;
                vis[s[i]-'a']=true;
            }
        }
        ans=min(ans,del);
        del=0,cnt=0;
        vis.assign(26,false);
        for(int j=n-1;j>=0;j--){
            if(!vis[s[j]-'a']&&cnt>=k){
                del+=1;
            }
            if(!vis[s[j]-'a']&&cnt<k){
                cnt+=1;
                vis[s[j]-'a']=true;
            }
        }
        ans=min(ans,del);

        return ans;
    }
};