class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        vector<string>res;
        unordered_map<string,bool>vis;
        for(auto str:arr){
            auto it=find(res.begin(),res.end(),str);
            if(it!=res.end()){
                res.erase(it);
            }
            else if (vis.find(str)==vis.end()){
             res.push_back(str);
             vis[str]=true;
            } 
        }
        return res.size()>=k?res[k-1]:"";
    }
};