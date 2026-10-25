class Solution {
public:

    int rec(int i, int j, vector<int>& nums,
            vector<vector<int>>& dp, int n) {

        if (i > j) {
            return 0;
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        int ans = INT_MIN;


        for (int k = i; k <= j; k++) {

            int left = rec(i, k - 1, nums, dp, n);
            int right = rec(k + 1, j, nums, dp, n);


            int curr = nums[k];

            if (i - 1 >= 0) {
                curr *= nums[i - 1];
            }

            if (j + 1 < n) {
                curr *= nums[j + 1];
            }

            int temp = left + right + curr;

            ans = max(ans, temp);
        }

        return dp[i][j] = ans;
    }

    int maxCoins(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(n, -1));

        return rec(0, n - 1, nums, dp, n);
    }
};