class Solution {
public:
    string resultingString(string s) {
        stack<int>st;
        int n=s.length();
        for(int i=0;i<n;i++){
            int curr=s[i]-'a';
            if(!st.empty()&&((abs(curr-st.top())==1)||(abs(st.top()-curr)==25))){
                st.pop();
                continue;
            }
            st.push(curr);
        }
        string res="";
        while(!st.empty()){
            res+=(st.top()+'a');
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};