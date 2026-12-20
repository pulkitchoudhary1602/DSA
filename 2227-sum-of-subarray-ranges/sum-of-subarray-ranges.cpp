class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        vector<int>nsl=getnsl(nums,n);
        vector<int>nsr=getnsr(nums,n);
        vector<int>ngl=getngl(nums,n);
        vector<int>ngr=getngr(nums,n);
        long long maxi=0;
        long long mini=0;
        for(int i=0;i<n;i++){
            long long l1 = i - nsl[i];
            long long r1 = nsr[i] - i;
            long long l2 = i - ngl[i];
            long long r2 = ngr[i] - i;
            mini += 1LL * nums[i] * l1 * r1;
            maxi += 1LL * nums[i] * l2 * r2;
        }
        return maxi-mini;
    }
    vector<int>getnsl(vector<int>&arr,int n){
        vector<int>res(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            if(st.empty()){
                res[i]=-1;
            }
            else{
                while(!st.empty() && arr[st.top()]>arr[i]){
                    st.pop();
                }
                res[i]=st.empty()?-1:st.top();
            }
            st.push(i);
        }
        return res;
    }
    vector<int>getnsr(vector<int>&arr,int n){
        vector<int>res(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            if(st.empty()){
                res[i]=n;
            }
            else{
                while(!st.empty() && arr[st.top()]>=arr[i]){
                    st.pop();
                }
                res[i]=st.empty()?n:st.top();
            }
            st.push(i);
        }
        return res;
    }
    vector<int>getngl(vector<int>&arr,int n){
        vector<int>res(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            if(st.empty()){
                res[i]=-1;
            }
            else{
                while(!st.empty() && arr[st.top()]<arr[i]){
                    st.pop();
                }
                res[i]=st.empty()?-1:st.top();
            }
            st.push(i);
        }
        return res;
    }
    vector<int>getngr(vector<int>&arr,int n){
        vector<int>res(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            if(st.empty()){
                res[i]=n;
            }
            else{
                while(!st.empty() && arr[st.top()]<=arr[i]){
                    st.pop();
                }
                res[i]=st.empty()?n:st.top();
            }
            st.push(i);
        }
        return res;
    }
};