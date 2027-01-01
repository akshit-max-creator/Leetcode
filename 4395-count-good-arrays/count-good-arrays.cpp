class Solution {
public:
    const int MOD = 1e9 + 7;

    long long solver(vector<int>& arr, int ind, int prev, vector<vector<int>>& dp) {
        if (ind == arr.size()) return 1;
        if (dp[ind][prev] != -1) return dp[ind][prev];

        long long ways = 0;
        for (int i = prev - 1; i <= prev + 1; i++) {
            if (i >= 1 && i <= arr[ind]) {
                ways = (ways + solver(arr, ind + 1, i, dp)) % MOD;
            }
        }
        return dp[ind][prev] = ways;
    }

    int countGoodArrays(vector<int>& arr) {
        int n = arr.size();
        vector<vector<int>> dp(n, vector<int>(101, -1));
        long long ans = 0;

        for (int val = 1; val <= arr[0]; val++) {
            ans = (ans + solver(arr, 1, val, dp)) % MOD;
        }
        return ans;
    }
};