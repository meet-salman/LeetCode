class Solution {
public:
    int max_amount(int h, int n, vector<int>& nums, vector<int> &dp){
        if(h >= n) return 0;
        if(dp[h] != -1) return dp[h];

        int take = nums[h] + max_amount(h+2, n, nums, dp);
        int skip = max_amount(h+1, n, nums, dp);

        return dp[h] = max(take, skip);
    }



    int rob(vector<int>& nums) {

        vector<int> dp(nums.size(),-1);
        return max_amount(0, nums.size(), nums, dp);
    }
};