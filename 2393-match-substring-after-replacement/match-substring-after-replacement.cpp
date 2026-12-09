class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();
        bool ok[128][128] = {};              
        for (auto &mp : mappings) ok[mp[0]][mp[1]] = true;
        for (int start = 0; start + m <= n; start++) {
            int k = 0;
            while (k < m && (s[start + k] == sub[k] || ok[sub[k]][s[start + k]])) k++;
            if (k == m) return true;
        }
        return false;
    }
};