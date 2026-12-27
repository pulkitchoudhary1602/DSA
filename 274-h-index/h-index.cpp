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