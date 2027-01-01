class Solution {
public:
    int countGoodArrays(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        int n = arr.size();
        vector<vector<int>> dp(n + 1, vector<int>(101, 0));

        // Base case: ind == n -> return 1 for all prev
        for (int prev = 1; prev <= 100; prev++) {
            dp[n][prev] = 1;
        }

        // Fill backwards: ind from n - 1 down to 1
        for (int ind = n - 1; ind >= 1; ind--) {
            for (int prev = 1; prev <= 100; prev++) {
                long long ways = 0;
                for (int i = prev - 1; i <= prev + 1; i++) {
                    if (i >= 1 && i <= arr[ind]) {
                        ways = (ways + dp[ind + 1][i]) % MOD;
                    }
                }
                dp[ind][prev] = ways;
            }
        }

        long long ans = 0;
        for (int val = 1; val <= arr[0]; val++) {
            ans = (ans + dp[1][val]) % MOD;
        }
        return ans;
    }
};