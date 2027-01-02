class Solution {
public:
    int countSubarrays(vector<int>& nums) {

        unordered_set<int> seen;

        for (int x : nums) {
            seen.insert(x);
        }

        return nums.size() - seen.size();
    }
};