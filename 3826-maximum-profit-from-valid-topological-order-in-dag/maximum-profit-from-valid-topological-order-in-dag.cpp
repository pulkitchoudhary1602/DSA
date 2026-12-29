class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> need(n, 0);
        for (auto& e : edges) {
            int u = e[0];
            int v = e[1];
            need[v] |= 1 << u;
        }

        int full = (1 << n) - 1;
        vector<int> dp(full + 1, -1);
        dp[0] = 0;

        for (int mask = 0; mask < full; mask++) {
            if (dp[mask] == -1) continue;

            int pos = 1;
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) pos++;
            }

            for (int v = 0; v < n; v++) {
                if (mask & (1 << v)) continue;
                if ((mask & need[v]) != need[v]) continue;

                int next = mask | (1 << v);
                dp[next] = max(dp[next], dp[mask] + score[v] * pos);
            }
        }

        return dp[full];
    }
};