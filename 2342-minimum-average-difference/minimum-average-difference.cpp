class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        int mini=INT_MAX;
        int index=-1;
        vector<long long>prefix(n);   
        long long sum=nums[0];        
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]=nums[i]+prefix[i-1];
            sum+=nums[i];
        }
        for(int i=0;i<n;i++){
            if(i!=n-1){
            int diff=abs((prefix[i]/(i+1))-((sum-prefix[i])/(n-i-1)));
            if(diff<mini){
                mini=diff;
                index=i;
            }
            }
            else{
                int diff=prefix[n-1]/n;
                if(diff<mini){
                    mini=diff;
                    index=n-1;
                }
            }
        }
        return index;
    }
};