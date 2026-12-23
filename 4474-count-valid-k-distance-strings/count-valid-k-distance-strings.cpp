class Solution {
public:
    int countValidStrings(int n, int k) {
        vector<int>arr(n,26);
        for(int i=0;i<n-k;i++){
            arr[i+k]--;
        }
        long long ans=1;
        int m=1e9+7;
        for(int i=0;i<n;i++){
            ans=(ans*arr[i])%m;
        }
        return ans;
    }
};