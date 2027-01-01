class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int len=1;
        long long ans=0;
        for (int i=0;i<nums.size();i++){
            if(i>0 && nums[i]==nums[i-1]){
               len++;
            }
            else{
                len=1;
            }
            ans+=len;
        }
        return ans;
    }
};