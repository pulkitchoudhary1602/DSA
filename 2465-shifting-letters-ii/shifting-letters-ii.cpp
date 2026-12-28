class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n=s.size();
        vector<int>diff(n,0);
        int m=shifts.size();
        for(int i=0;i<m;i++){
            int start=shifts[i][0];
            int end=shifts[i][1];
            int dir=shifts[i][2];
            if(dir==1){
                diff[start]++;
                if(end+1<n){
                    diff[end+1]--;
                }
            }
            else{
                diff[start]--;
                if(end+1<n){
                    diff[end+1]++;
                }
            }
        }
        for(int i=1;i<n;i++){
            diff[i]+=diff[i-1];
        }
        for(int i=0;i<n;i++){
            int curridx=s[i]-'a';
            int newidx=((curridx+diff[i])%26+26)%26;
            s[i]=newidx+'a';
        }
        return s;
    }
};