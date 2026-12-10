class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& arr) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]=i;
        }
        int m=arr.size();
        for(int i=0;i<m;i++){
            int old=arr[i][0];
            int neww=arr[i][1];
            int idx=mpp[old];
            mpp[neww]=idx;
            nums[idx]=neww;
        }
        return nums;
    }
};