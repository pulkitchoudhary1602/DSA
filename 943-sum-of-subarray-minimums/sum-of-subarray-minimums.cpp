class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        vector<int>nsl=getnsl(arr,n);
        vector<int>nsr=getnsr(arr,n);
        long long sum=0;
        int m=1e9+7;
        for(int i=0;i<n;i++){
            int l=i-nsl[i];
            int r=nsr[i]-i;
            sum=(sum+(1ll*arr[i]*(l*r%m)%m))%m;
        }
        return sum;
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
};