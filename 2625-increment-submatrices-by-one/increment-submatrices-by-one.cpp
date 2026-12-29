class Solution {
public:
    vector<vector<int>> rangeAddQueries(int n, vector<vector<int>>& arr) {
        vector<vector<int>>diff(n,vector<int>(n,0));
        for(auto &it:arr){
            int r1=it[0];
            int c1=it[1];
            int r2=it[2];
            int c2=it[3];
            for(int i=r1;i<=r2;i++){
                diff[i][c1]+=1;
                if(c2+1<n){
                    diff[i][c2+1]-=1;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=1;j<n;j++){
                diff[i][j]+=diff[i][j-1];
            }
        }
        return diff;
    }
};