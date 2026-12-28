class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n=nums.size();
        int m=queries.size();
        vector<int>diff(n,0);
        for(int i=0;i<m;i++){
            int l=queries[i][0];
            int r=queries[i][1];
            diff[l]--;
            if(r+1<n){
                diff[r+1]++;
            }
        }
        if(diff[0]+nums[0]>0) return 0;
        for(int i=1;i<n;i++){
            diff[i]+=diff[i-1];
            if(nums[i]+diff[i]>0) return 0;
        }
        return 1;
    }
};