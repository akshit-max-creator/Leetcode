class Solution {
public:
    const long long NEG_INF = -1e18;

    long long f(int ind, int prev, int k, int n, vector<vector<int>>& e,
                vector<vector<int>>& tc, vector<int>& d,
                vector<vector<vector<long long>>>& dp) {
        if (ind == n) return 0;
        if (dp[ind][prev][k] != NEG_INF) return dp[ind][prev][k];

        long long best = NEG_INF;
        for (int cur = 0; cur < 3; cur++) {
            long long score;
            if (cur == prev) {
                score = e[ind][cur] - 1LL * d[cur] * k + f(ind + 1, cur, k + 1, n, e, tc, d, dp);
            } else {
                score = e[ind][cur] - tc[prev][cur] + f(ind + 1, cur, 1, n, e, tc, d, dp);
            }
            best = max(best, score);
        }
        return dp[ind][prev][k] = best;
    }

    long long maxScore(vector<vector<int>>& e, vector<vector<int>>& tc, vector<int>& d) {
        int n = e.size();
        vector<vector<vector<long long>>> dp(n, vector<vector<long long>>(3, vector<long long>(n + 1, NEG_INF)));

        long long ans = NEG_INF;
        for (int s = 0; s < 3; s++) {
            ans = max(ans, (long long)e[0][s] + f(1, s, 1, n, e, tc, d, dp));
        }
        return ans;
    }
};