class Solution {
    string a, b;
    int n, m;
    vector<vector<vector<char>>> memo;

    bool dfs(int i, int j, int diff) {
        if (i == n && j == m) return diff == 0;
        char &res = memo[i][j][diff + 1000];
        if (res != -1) return res;
        res = 0;

        if (diff == 0) {
            if (i < n && isdigit(a[i])) {
                int num = 0;
                for (int k = i; k < n && isdigit(a[k]); k++) {
                    num = num * 10 + (a[k] - '0');
                    if (dfs(k + 1, j, num)) return res = 1;
                }
            } else if (j < m && isdigit(b[j])) {
                int num = 0;
                for (int k = j; k < m && isdigit(b[k]); k++) {
                    num = num * 10 + (b[k] - '0');
                    if (dfs(i, k + 1, -num)) return res = 1;
                }
            } else if (i < n && j < m && a[i] == b[j]) {
                res = dfs(i + 1, j + 1, 0);
            }
        } else if (diff > 0) {
            if (j < m) {
                if (isdigit(b[j])) {
                    int num = 0;
                    for (int k = j; k < m && isdigit(b[k]); k++) {
                        num = num * 10 + (b[k] - '0');
                        if (dfs(i, k + 1, diff - num)) return res = 1;
                    }
                } else {
                    res = dfs(i, j + 1, diff - 1);
                }
            }
        } else {
            if (i < n) {
                if (isdigit(a[i])) {
                    int num = 0;
                    for (int k = i; k < n && isdigit(a[k]); k++) {
                        num = num * 10 + (a[k] - '0');
                        if (dfs(k + 1, j, diff + num)) return res = 1;
                    }
                } else {
                    res = dfs(i + 1, j, diff + 1);
                }
            }
        }
        return res;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n = a.size();
        m = b.size();
        memo.assign(n + 1, vector<vector<char>>(m + 1, vector<char>(2001, -1)));
        return dfs(0, 0, 0);
    }
};