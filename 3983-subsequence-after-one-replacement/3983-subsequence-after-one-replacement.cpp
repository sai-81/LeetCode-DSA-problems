class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m=s.length(),n=t.length();
        int j=0,k=0;
        for(int i=0;i<n;i++){
            if(j<m){
                if(s[j]==t[i])
                  j++;
            }
            if(k<m){
                if(s[k]==t[i]) k++;
                else j=max(j,k+1);
            }
        }
        return j==m||k==m;
    }
};