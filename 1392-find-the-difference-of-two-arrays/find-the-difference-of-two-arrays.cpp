class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<int> a1;
        vector<int> a2;
        int n = nums1.size();
        int m = nums2.size();

        for(int i = 0; i < n; i++){
            int flag = 1;
            for(int j = 0; j < m; j++){
                if(nums1[i] == nums2[j]){
                    flag = 0;
                }
            }
            if(flag && find(a1.begin(), a1.end(), nums1[i]) == a1.end()){
                a1.push_back(nums1[i]);
            }
        }

        for(int j = 0; j < m; j++){
            int flag = 1;
            for(int i = 0; i < n; i++){
                if(nums2[j] == nums1[i]){
                    flag = 0;
                }
            }
            if(flag && find(a2.begin(), a2.end(), nums2[j]) == a2.end()){
                a2.push_back(nums2[j]);
            }
        }

        vector<vector<int>> ans;
        ans.push_back(a1);
        ans.push_back(a2);
        return ans;
    }
};