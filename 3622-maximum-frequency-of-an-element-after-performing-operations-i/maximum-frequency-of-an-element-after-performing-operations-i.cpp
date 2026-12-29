class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int op) {
        int n=nums.size();
        int maxi=0;
        for(int i=0;i<n;i++){
            maxi=max(maxi,nums[i]);
        }
        maxi+=k;
        vector<int>freq(maxi+1,0);
        vector<int>diff(maxi+1,0);
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
            int l=max(0,nums[i]-k);
            diff[l]++;
            int r=nums[i]+k;
            if(r+1<=maxi){
                diff[r+1]--;
            }
        }
        int ans=0;
        ans=min(diff[0],op+freq[0]);
        for(int i=1;i<=maxi;i++){
            diff[i]+=diff[i-1];
            ans=max(ans,min(diff[i],op+freq[i]));
        }
        return ans;
    }
};