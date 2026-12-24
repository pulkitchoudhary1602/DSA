class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
     int n=nums.size();
     vector<int>prefix(n);
     vector<int>suffix(n);
     int prev=1;
     int next=1;
     prefix[0]=1;
     for(int i=0;i<n;i++){
        prefix[i]=prev;
        prev*=nums[i];
        }
    for(int i=n-1;i>=0;i--){
        suffix[i]=next;
        next*=nums[i];
    }
    vector<int>ans(n);
    for(int i=0;i<n;i++){
        ans[i]=prefix[i]*suffix[i];
    }
    return ans; 
    }
};