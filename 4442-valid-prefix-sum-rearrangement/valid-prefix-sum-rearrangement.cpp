class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long s=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            s+=nums[i];
        }
        if(s==k) return {};
        s=0;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            s+=nums[i];
            if(s==k){
                if(nums[0]==nums[n-1]){ return {};
                }
            if(nums[n-1]>nums[i]){
                swap(nums[n-1],nums[i]);
            }
            else{
                swap(nums[0],nums[n-1]);
            }
            break;
        }
        }
        return nums;
    }
};