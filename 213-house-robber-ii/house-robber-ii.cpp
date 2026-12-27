class Solution {
private:
    int solve(int i, int end, vector<int>& nums, vector<int>& memo) {
        if (i > end) return 0;
        if (memo[i] != -1) return memo[i];
        
        // Option 1: Rob current house and move to i+2
        int rob = nums[i] + solve(i + 2, end, nums, memo);
        // Option 2: Skip current house and move to i+1
        int skip = solve(i + 1, end, nums, memo);
        
        return memo[i] = max(rob, skip);
    }

public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];
        
        // Case 1: Rob from index 0 to n-2
        vector<int> memo1(n, -1);
        int ans1 = solve(0, n - 2, nums, memo1);
        
        // Case 2: Rob from index 1 to n-1
        vector<int> memo2(n, -1);
        int ans2 = solve(1, n - 1, nums, memo2);
        
        return max(ans1, ans2);
    }
};