#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n = arr.size();
        if (n == 0)
            return 0;
        int maxCp = 2; // at most 2 transactions
        // dp dimensions: n x 2 (buy:0/1) x (maxCp+1)
        vector<vector<vector<int>>> dp(
            n + 1, vector<vector<int>>(2, vector<int>(maxCp + 1, 0)));
        // for (int i = 0; i < 2; i++) {

        //     dp[0][i][0] = 0;
        //     dp[0][i][1] = 0;
        //     dp[0][i][2] = 0;
        // }
        // dp[n][0][0] = 0;
        // dp[n][1][0] = 0;
        for (int i = n-1; i >= 0; i--) {
            for (int buy = 0; buy < 2; buy++) {
                //  dp[i][buy][0] = 0;
                for (int cp = 1; cp <=2; cp++) {

                    if (buy) {
                        int take = -arr[i] +dp[i+1][0][cp] ; // buy -> next is sell
                        int skip = 0 +dp[i+1][1][cp];  // skip buying now
                        dp[i][buy][cp] = max(take, skip);
                    } else {
                        int sell =arr[i] +dp[i+1][1][cp-1] ;  // sell consumes one transaction
                        int skip = 0 + dp[i+1][0][cp];  // skip selling now
                        dp[i][buy][cp] = max(sell, skip);
                    }
                   
                }
            }
        }
         return dp[0][1][2];
      
        // return func(prices, 0, 1, n, maxCp, dp);
    }
};
