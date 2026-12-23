class Solution {
public:
    vector<vector<vector<int>>>dp;
    int longestMirrorSubsequence(vector<int>& nums) {
        int n=nums.size();
        dp.assign(n,vector<vector<int>>(n,vector<int>(2001,-1)));
        return fun(0,n-1,0,nums);
    }
    int fun(int l,int r,int diff,vector<int>&nums){
        if(l>r){
            if(diff==0) return 0;
            else return -100000;
        }
        if(l==r){
            if(diff==0) return 1;
            else return -100000;
        }
        if(dp[l][r][diff+1000]!=-1) return dp[l][r][diff+1000];
        int ans=fun(l+1,r,diff,nums);
        ans=max(ans,fun(l,r-1,diff,nums));
        ans=max(ans,2+fun(l+1,r-1,diff+nums[l]-nums[r],nums));
        return dp[l][r][diff+1000]= ans;
    }
};