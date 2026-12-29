class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int op) {
        int maxi=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            maxi=max(nums[i],maxi);
        }
        map<int,int>diff;
        unordered_map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
            int l=max(0,nums[i]-k);
            int r=min(nums[i]+k,maxi);
            diff[l]++;
            diff[r+1]--;
            diff[nums[i]]+=0;
        }
        int ans=0;
        int cumsum=0;
        for(auto &it:diff){
            int target=it.first;
            cumsum+=it.second;
            int targetfreq=freq[target];
            int needconv=cumsum-targetfreq;
            ans=max(ans,targetfreq+min(needconv,op));
        }
        return ans;
    }
};