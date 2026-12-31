class Solution {
    vector<int>res;
    int target_mask;
    unordered_map<string,int>dp;
public:
    void solve(int i,int mask,vector<int>&skills,vector<int>&temp){
        int m=skills.size();
        if(i>=m){
          if(mask==target_mask){
            if(res.size()==0||res.size()>temp.size()){
                res=temp;
            }
        }
        return;
       }
       string key=to_string(i)+"_"+to_string(mask);
       if(dp.find(key)!=dp.end()){
        if(dp[key]<=temp.size()) return;
       }
      if(res.size()!=0&&res.size()<=temp.size()) return;
      solve(i+1,mask,skills,temp);
      if(mask|skills[i]!=mask){
        temp.push_back(i);
        solve(i+1,mask|skills[i],skills,temp);
        temp.pop_back();
        dp[key]=temp.size()!=0?temp.size():-1;
      }
    }
    vector<int> smallestSufficientTeam(vector<string>& req_skills, vector<vector<string>>& people) {
        res.clear();
        int n=req_skills.size();
        unordered_map<string,int>mp;
        for(int i=0;i<n;i++){
            mp[req_skills[i]]=i;
        }
        int m=people.size();
        vector<int>skills(m,0);
        for(int i=0;i<m;i++){
            int temp=0;
            for(auto sk:people[i]){
                temp|=(1<<mp[sk]);
            }
            skills[i]=temp;
        }
        target_mask=(1<<n)-1;
        vector<int>temp;
        solve(0,0,skills,temp);
        return res;
    }
};