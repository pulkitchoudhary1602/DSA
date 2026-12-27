/*
class Solution {
public:
    int hIndex(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        int h=0;
        while(true){
            int cnt=0;
            for(int i=0;i<n;i++){
                if(nums[i]>=h){
                    cnt++;
                }
            }
            if(cnt>=h){
                ans=h;
            }
            else{
                break;
            }
            h++;
        }
        return ans;
    }
};
*/
class Solution {
public:
    int hIndex(vector<int>& nums) {
        int n=nums.size();
        int l=0,r=0;
        for(int i=0;i<n;i++){
            r=max(r,nums[i]);
        }
        int ans=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(solve(mid,nums,n)){
                ans=mid;
                l=mid+1;
            }
            else{
                r=mid-1;
            }
        }
        return ans;
    }
    bool solve(int h,vector<int>&nums,int n){
        int cnt=0;
        for(int i=0;i<n;i++){
            if(nums[i]>=h){
                cnt++;
            }
        }
        if(cnt>=h) return true;
        else return false;
    }
};