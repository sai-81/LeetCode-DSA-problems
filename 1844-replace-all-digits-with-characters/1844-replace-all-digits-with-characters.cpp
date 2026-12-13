class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        for(int i=1;i<n;i++){
            if(i&1 && (s[i]>='0'&&s[i]<='9')){
                s[i]=s[i-1]+(s[i]-'0');
            }
        }
        return s;
    }
};