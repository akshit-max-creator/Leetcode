class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> prev(m, vector<int>(m, 0));
        vector<vector<int>> curr(m, vector<int>(m, 0));

        // Base case: last row (n - 1)
        for (int j1 = 0; j1 < m; j1++) {
            for (int j2 = 0; j2 < m; j2++) {
                if (j1 == j2) prev[j1][j2] = grid[n - 1][j1];
                else prev[j1][j2] = grid[n - 1][j1] + grid[n - 1][j2];
            }
        }

        // Fill from n - 2 up to 0
        for (int i = n - 2; i >= 0; i--) {
            for (int j1 = 0; j1 < m; j1++) {
                for (int j2 = 0; j2 < m; j2++) {
                    int val = (j1 == j2) ? grid[i][j1] : grid[i][j1] + grid[i][j2];
                    int maxi = -1e9;

                    for (int dj1 = -1; dj1 <= 1; dj1++) {
                        for (int dj2 = -1; dj2 <= 1; dj2++) {
                            int nj1 = j1 + dj1;
                            int nj2 = j2 + dj2;
                            if (nj1 >= 0 && nj1 < m && nj2 >= 0 && nj2 < m) {
                                maxi = max(maxi, val + prev[nj1][nj2]);
                            }
                        }
                    }
                    curr[j1][j2] = maxi;
                }
            }
            prev = curr;
        }

        return prev[0][m - 1];
    }
};