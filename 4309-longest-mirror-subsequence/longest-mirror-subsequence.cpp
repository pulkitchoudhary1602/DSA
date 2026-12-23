class Solution {
public:
    vector<vector<vector<int>>>dp;
    int longestMirrorSubsequence(vector<int>& nums) {
        int n=nums.size();
        dp.assign(n, vector<vector<int>>(n, vector<int>(2001, -1)));
        return fun(0,n-1,0,nums);
    }
    int fun(int l,int r,int diff,vector<int>&nums){
        if(l>r){
            return diff==0?0:-100000;
        }
        if(l==r){
            return diff==0?1:-100000;
        }
        if (dp[l][r][diff+1000]!=-1) return dp[l][r][diff+1000];
        //skip left
        int ans1=fun(l+1,r,diff,nums);
        //skip right
        int ans2=fun(l,r-1,diff,nums);
        //include both
        int ans3=2+fun(l+1,r-1,diff+nums[l]-nums[r],nums);
        return dp[l][r][diff+1000]=
         max({ans1,ans2,ans3});
    }
};