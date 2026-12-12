class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        priority_queue<int,vector<int>,greater<int>>pq;
        pq.push(abs(nums[0]));
        pq.push(abs(nums[1]));
        for(int i=2;i<n;i++){
            if(pq.top()<abs(nums[i])){
                pq.pop();
                pq.push(abs(nums[i]));
            }
        }
        long long c=1;
        c*=pq.top();
        pq.pop();
        c*=pq.top();
        if(c==0) return 0;
        return c*100000;

    }
};