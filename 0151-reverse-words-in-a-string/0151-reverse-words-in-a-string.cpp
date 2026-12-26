class Solution {
public:
    string reverseWords(string s) {
        int n=s.size();
        int i=0;
        while(s[i]==' ') i++;
        int k=n-1;
        while(s[k]==' ') k--;
        string res="";
        while(i<=k){
            if(s[i]==' '){
                if(i>0&&s[i]!=s[i-1])
                res+=' ';
                i++;
                continue;
            }
            int j=i;
            while(j<n&&s[j]!=' ')j++;
            string temp=s.substr(i,j-i);
            reverse(temp.begin(),temp.end());
            res+=temp;
            i=j;
        }
        reverse(res.begin(),res.end());
        return res;
    }
};