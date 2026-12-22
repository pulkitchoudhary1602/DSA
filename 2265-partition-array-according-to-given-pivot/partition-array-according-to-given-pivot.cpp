class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
     int n=nums.size();
     vector<int>s;
     vector<int>g;
     vector<int>ans(n);
     int cnt=0;
     for(int i=0;i<n;i++){
        if(nums[i]<pivot){
            s.push_back(nums[i]);
        }
        else if(nums[i]==pivot){
            cnt++;
        }
        else{
            g.push_back(nums[i]);
        }
     }
     while(cnt--){
        s.push_back(pivot);
     }
     for(int i=0;i<s.size();i++){
        ans[i]=s[i];
     }
     int m=s.size();
     for(int i=m;i<n;i++){
        ans[i]=g[i-m];
     }   
     return ans;
    }
};