class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n,0);
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v>0){
                diff[max(0,i-v)]++;
                int mini=min(n,i+v+1);
                if(mini<n){
                    diff[mini]--;
                }
            }
        }
        for(int i=1;i<n;i++){
            diff[i]+=diff[i-1];
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(diff[i]>0){
                continue;
            }
            else{
                ans++;
                i+=2;
            }
        }
        return ans;
    }
};