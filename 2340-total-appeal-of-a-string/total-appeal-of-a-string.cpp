class Solution {
public:
    long long appealSum(string s) {
        vector<int>last(26,-1);
        int n=s.size();
        long long cnt=0;
        for(int i=0;i<n;i++){
            cnt=cnt+(1ll*(i-last[s[i]-'a'])*(n-i));
            last[s[i]-'a']=i;
        }
        return cnt;
    }
}; 