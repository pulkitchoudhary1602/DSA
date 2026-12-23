class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        for(int i=0;i<n;i++){
            int temp=0;
            int curr=nums[i];
            while(curr>0){
                temp=(temp*10)+(curr%10);
                curr/=10;
            }
            if(mpp.find(temp)==mpp.end()){
                return nums[i];
            }
        }
        return -1;
    }
};