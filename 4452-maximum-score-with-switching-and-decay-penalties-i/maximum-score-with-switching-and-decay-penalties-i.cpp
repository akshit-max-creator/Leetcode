class Solution {
public:
    long long maxScore(vector<vector<int>>& e, vector<vector<int>>& tc, vector<int>& d) {
        int n = e.size();
        const long long NEG_INF = -1e18;

        // Base case: dp[n][prev][k] = 0 (already initialized to 0)
        vector<vector<vector<long long>>> dp(n + 1, vector<vector<long long>>(3, vector<long long>(n + 1, 0)));

        for (int ind = n - 1; ind >= 1; ind--) {
            for (int prev = 0; prev < 3; prev++) {
                for (int k = 1; k <= ind; k++) {
                    long long best = NEG_INF;
                    for (int cur = 0; cur < 3; cur++) {
                        long long score;
                        if (cur == prev) {
                            score = e[ind][cur] - 1LL * d[cur] * k + dp[ind + 1][cur][k + 1];
                        } else {
                            score = e[ind][cur] - tc[prev][cur] + dp[ind + 1][cur][1];
                        }
                        best = max(best, score);
                    }
                    dp[ind][prev][k] = best;
                }
            }
        }

        long long ans = NEG_INF;
        for (int s = 0; s < 3; s++) {
            ans = max(ans, (long long)e[0][s] + dp[1][s][1]);
        }
        return ans;
    }
};