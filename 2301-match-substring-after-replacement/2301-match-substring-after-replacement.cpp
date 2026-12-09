class Solution {
public:
    bool check(int i,string s,string sub,unordered_map<char,unordered_set<char>>&mp){
       int n=s.size(),m=sub.size();
       int j=0;
       while(i<n&&j<m){
        if(s[i]!=sub[j]&&(!mp.count(sub[j])||!mp[sub[j]].count(s[i])))
           return false;
        i++;
        j++;
       }
       return j==m;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>>mp;
       for(const auto &ch:mappings){
        mp[ch[0]].insert(ch[1]);
       }
       int n=s.length(),m=sub.length();
       for(int i=0;i<=n-m;i++){
         if(check(i,s,sub,mp)) return true;
       }
       return false;
    }
};