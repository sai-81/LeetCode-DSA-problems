class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.length();
        int m=words.size();
        int i=0;
        for(auto word:words){
            int k=word.length();
            if(i+k-1>=n) return false;
            string sub=s.substr(i,k);
            if(sub!=word) return false;
            i=i+k;
            if(i==n) return true;
        }
        return i==n;
    }
};