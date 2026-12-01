class Solution {
public:

    int solveRec(vector<int>& nums, int start, int end, vector<int>& dp) {

        if(start > end)
            return 0;

        if(dp[start] != -1)
            return dp[start];

        int rob = nums[start] + solveRec(nums, start + 2, end, dp);
        int notrob = solveRec(nums, start + 1, end, dp);

        dp[start] = max(rob, notrob);

        return dp[start];
    }

    int rob(vector<int>& nums) {

        int n = nums.size();

        if(n == 1)
            return nums[0];

        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        int case1 = solveRec(nums, 0, n-2, dp1);
        int case2 = solveRec(nums, 1, n-1, dp2);

        return max(case1, case2);
    }
};