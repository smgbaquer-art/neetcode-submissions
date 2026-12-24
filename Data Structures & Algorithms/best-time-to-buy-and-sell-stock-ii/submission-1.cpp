class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // at each day, I can sell or skip, or bought or skip
        // return solve(prices, 0, false);
        int n = prices.size();
        vector<vector<int>> dp(n + 1, vector<int>(2, 0));

        for (int i = n - 1; i >= 0; i--) {
            dp[i][0] = max(dp[i + 1][0], -prices[i] + dp[i + 1][1]);
            dp[i][1] = max(dp[i + 1][1], prices[i] + dp[i + 1][0]);
        }

        return dp[0][0];
        
    }

    int solve(vector<int> &arr, int i, int bought) {

        if(i == arr.size()) {
            return 0;
        }
        // skip

        int res = solve(arr, i+1, bought);
        if(bought) {
            res = max(res, arr[i] + solve(arr, i+1, false));
        } else {
            res = max(res, -arr[i] + solve(arr, i+1, true));
        }

        return res;
    }
};