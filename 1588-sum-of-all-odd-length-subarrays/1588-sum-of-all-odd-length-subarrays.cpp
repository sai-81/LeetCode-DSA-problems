class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n=arr.size();
        int res=0;
        for(int i=0;i<n;i++){
            int total=((i+1)-(i+1)/2)*((n-i)-(n-i)/2)+((i+1)/2)*((n-i)/2);
            res+=arr[i]*total;
        }
        return res;
    }
};