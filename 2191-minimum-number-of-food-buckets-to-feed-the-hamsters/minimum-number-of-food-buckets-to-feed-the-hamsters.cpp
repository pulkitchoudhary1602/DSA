class Solution {
public:
    int minimumBuckets(string s) {
        int cnt=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]=='H'){
                if(i-1>=0 && s[i-1]=='#'){
                    continue;
                }
                if(i+1<n && s[i+1]=='.'){
                    s[i+1]='#';
                    cnt++;
                }
                else if(i-1>=0 && s[i-1]=='.'){
                    s[i-1]='#';
                    cnt++;
                }
                else{
                    return -1;
                }
            }
        }
        return cnt;
    }
};