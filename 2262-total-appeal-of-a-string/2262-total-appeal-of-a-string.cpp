class Solution {
public:
    long long appealSum(string s) {
        int n=s.length();
      vector<int>last(26,-1);
      long long res=0;
      long long dp=0;
      for(int i=0;i<n;i++){
        int c=s[i]-'a';
        dp+=(i-last[c]);
        res+=dp;
        last[c]=i;
      }
      return res;
    }
};