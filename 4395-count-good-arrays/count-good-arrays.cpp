class Solution {
public:
    int countGoodArrays(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        int n = arr.size();

        // Base case: represents dp[n]
        vector<int> prev(101, 1);

        // Fill backwards: ind from n - 1 down to 1
        for (int ind = n - 1; ind >= 1; ind--) {
            vector<int> curr(101, 0);
            for (int p = 1; p <= 100; p++) {
                long long ways = 0;
                for (int i = p - 1; i <= p + 1; i++) {
                    if (i >= 1 && i <= arr[ind]) {
                        ways = (ways + prev[i]) % MOD;
                    }
                }
                curr[p] = ways;
            }
            prev = curr;
        }

        long long ans = 0;
        for (int val = 1; val <= arr[0]; val++) {
            ans = (ans + prev[val]) % MOD;
        }
        return ans;
    }
};