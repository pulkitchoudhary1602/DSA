class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n=points.size();
        if(n==1) return 1;
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int cnt=2;
                int dy=points[j][1]-points[i][1];
                int dx=points[j][0]-points[i][0];
                for(int k=0;k<n;k++){
                    if(k!=i && k!=j){
                        int dy_=points[k][1]-points[i][1];
                        int dx_=points[k][0]-points[i][0];
                        if(dy_ * dx == dx_ * dy) cnt++;
                    }
                }
                ans=max(ans,cnt);
            }
        }
        return ans;
    }
};