class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int l=0,m=0,r=0;
        int n=nums.size();
        vector<int>ans(n);
        for(int i=0;i<n;i++){
            if(nums[i]<pivot){
                l++;
            }
            else if(nums[i]==pivot){
                m++;
            }
            else{
                r++;
            }
        }
        int start=0;
        int middle=l;
        int end=l+m;
        for(int i=0;i<n;i++){
            if(nums[i]<pivot){
                ans[start]=nums[i];
                start++;
            }
            else if(nums[i]==pivot){
                ans[middle]=nums[i];
                middle++;
            }
            else{
                ans[end]=nums[i];
                end++;
            }
        }
        return ans;
    }
};