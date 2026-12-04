class Solution {
public:
    int countValidStrings(int n, int k) {
        const int MOD=1e9+7;
        long long res=26;
        for(int i=1;i<n;i++){
            if(i>=k){
                res=(res*25)%MOD;
            }else{
                res=(res*26)%MOD;
            }
        }
        return res%MOD;
    }
};