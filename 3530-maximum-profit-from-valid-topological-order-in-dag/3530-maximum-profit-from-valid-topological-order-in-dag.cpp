class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0);
        for (const auto& e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        int totalMasks = 1 << n;
        vector<int> dp(totalMasks, -1);
        dp[0] = 0;

        for (int mask = 0; mask < totalMasks; ++mask) {
            if (dp[mask] == -1) continue;

            int pos = __builtin_popcount(mask) + 1;

            for (int v = 0; v < n; ++v) {
                if ((mask & (1 << v)) == 0 && (mask & pre[v]) == pre[v]) {
                    int nextMask = mask | (1 << v);
                    dp[nextMask] = max(dp[nextMask], dp[mask] + pos * score[v]);
                }
            }
        }

        return dp[totalMasks - 1];
    }
};
