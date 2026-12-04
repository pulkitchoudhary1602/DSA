class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int ans=-1;
        int i=0;
        while(n-i-1>=0){
            if(s[i]==s[n-i-1]){
                ans=i;
                break;
            }
            i++;
        }
        return ans;
    }
};