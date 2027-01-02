class Solution {
public:
    int countMatchingSubarrays(vector<int>& nums, vector<int>& pattern) {
        int n=nums.size();
        vector<int>txt;
        for(int i=1;i<n;i++){
            if(nums[i]>nums[i-1]){
                txt.push_back(1);
            }
            else if(nums[i]==nums[i-1]){
                txt.push_back(0);
            }
            else{
                txt.push_back(-1);
            }
        }
        n=n-1;
        int m=pattern.size();
        vector<int>lps(m,0);
        int len=0;
        int i=1;
        while(i<m){
            if(pattern[i]==pattern[len]){
                len++;
                lps[i]=len;
                i++;
            }
            else{
                if(len!=0){
                    len=lps[len-1];
                }
                else{
                    lps[i]=0;
                    i++;
                }
            }
        }
        int cnt=0;
        i=0;
        int j=0;
        while(i<n){
            if(txt[i]==pattern[j]){
                i++;
                j++;
                if(j==m){
                    cnt++;
                    j=lps[j-1];
                }
            }
            else{
                if(j!=0){
                    j=lps[j-1];
                }
                else{
                    i++;
                }
            }
        }
        return cnt;
    }
};