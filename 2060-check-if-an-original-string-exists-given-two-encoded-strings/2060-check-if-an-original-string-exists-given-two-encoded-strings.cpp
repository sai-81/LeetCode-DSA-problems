class Solution {
    int dp[41][41][1999];
public:
    bool solve(int i,int j,int diff,string s1,string s2){
        int m=s1.length(),n=s2.length();
        if(i==m&&j==n){
            return diff==0;
        }
        if(dp[i][j][diff+999]!=-1) return dp[i][j][diff+999];
        if(i<m&&isdigit(s1[i])){
            int num=0;
            for(int k=i;k<min(i+3,m)&&isdigit(s1[k]);k++){
                num=num*10+(s1[k]-'0');
                if(solve(k+1,j,diff+num,s1,s2))
                   return dp[i][j][diff+999]=true;
            }
        }
        else if(j<n&&isdigit(s2[j])){
            int num=0;
             for(int k=j;k<min(j+3,n)&&isdigit(s2[k]);k++){
                num=num*10+(s2[k]-'0');
                if(solve(i,k+1,diff-num,s1,s2))
                   return dp[i][j][diff+999]=true;
            }
        }
        else if(i<m&&isalpha(s1[i])&&diff<0){
            if(solve(i+1,j,diff+1,s1,s2)){
                return dp[i][j][diff+999]=true;
            }
        }
        else if(j<n&&isalpha(s2[j])&&diff>0){
            if(solve(i,j+1,diff-1,s1,s2)){
                return dp[i][j][diff+999]=true;
            }
        }
       else if(i<m&&isalpha(s1[i])&&j<n&&isalpha(s2[j])&&diff==0){
            if(s1[i]==s2[j]&&solve(i+1,j+1,diff,s1,s2))
                return dp[i][j][diff+999]=true;
            return false;
        }
        return dp[i][j][diff+999]=false;
    }
    bool possiblyEquals(string s1, string s2) {
        memset(dp,-1,sizeof(dp));
        return solve(0,0,0,s1,s2);
    }
};