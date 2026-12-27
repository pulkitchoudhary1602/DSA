class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int a=0,b=0,cnta=0,cntb=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(cnta>0 && nums[i]==a){
                cnta++;
            }
            else if(cntb>0 && nums[i]==b){
                cntb++;
            }
            else if(cnta==0){
                a=nums[i];
                cnta=1;
            }
            else if(cntb==0){
                b=nums[i];
                cntb=1;
            }
            else{
                cnta--;
                cntb--;
            }
        }
        int checka=0,checkb=0;
        for(int i=0;i<n;i++){
            if(nums[i]==a) checka++;
            else if(nums[i]==b) checkb++;
        }
        vector<int>ans;
        if(checka>n/3){
            ans.push_back(a);
        }
        if(checkb>n/3){
            ans.push_back(b);
        }
        return ans;
    }
};