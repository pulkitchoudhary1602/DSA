class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n=nums.size();
        long long ans=1ll*(nums[0]+nums[n-1]);
        vector<int>mid;
        for(int i=1;i<n-1;i++){
            mid.push_back(nums[i]);
        }
        sort(mid.begin(),mid.end());
        for(int i=0;i+1<mid.size();i+=2){
            long long s=mid[i]+mid[i+1];
            if(s>=0){
                break;
            }
            ans+=s;
        }
        return ans;
    }
};