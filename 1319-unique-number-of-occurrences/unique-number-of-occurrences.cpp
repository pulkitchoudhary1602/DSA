class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>mpp;
        int n=arr.size();
        for(int i=0;i<n;i++){
            mpp[arr[i]]++;
        }
        unordered_set<int>st;
        for(auto &it:mpp){
            st.insert(it.second);
        }
        return mpp.size()==st.size();
    }
};