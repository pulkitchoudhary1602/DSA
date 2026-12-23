// class Solution {
// public:
//     int countValidStrings(int n, int k) {
//         vector<int>arr(n,26);
//         for(int i=0;i<n-k;i++){
//             arr[i+k]--;
//         }
//         long long ans=1;
//         int m=1e9+7;
//         for(int i=0;i<n;i++){
//             ans=(ans*arr[i])%m;
//         }
//         return ans;
//     }
// };
class Solution {
public:
    int countValidStrings(int n, int k) {
        long long count = 1;
        int mod = 1e9 + 7;
        for (int i = 0; i < k; ++i) {
            count = (count * 26) % mod;
        }
        for (int i = k; i < n; ++i) {
            count = (count * 25) % mod;
        }
        return count;
    }
};