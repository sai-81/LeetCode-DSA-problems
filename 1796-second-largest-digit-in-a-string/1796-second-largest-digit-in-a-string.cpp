class Solution {
public:
    int secondHighest(string s) {
        int ans=-1;
        int l=-1;
        for(char ch :s){
            if(ch-'0'>=0&&ch-'0'<=9){
                if(ch-'0'>l){
                    ans=l;
                    l=ch-'0';
                }else if(ch-'0'>ans&&ch-'0'!=l) ans=ch-'0';
            }
        }
        return ans;
    }
};