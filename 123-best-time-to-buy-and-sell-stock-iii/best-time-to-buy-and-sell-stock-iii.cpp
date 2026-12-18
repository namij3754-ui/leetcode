

class Solution {
public:

    int solve(vector<vector<vector<int>>>& dp,
              int idx, int buy,
              vector<int>& prices, int limit) {

        // Base case
        if(idx == prices.size() || limit == 0)
            return 0;

        // Already calculated
        if(dp[idx][buy][limit] != -1)
            return dp[idx][buy][limit];

        int profit = 0;

        if(buy) {

            // Buy
            int buykaro = -prices[idx] +
                solve(dp, idx+1, 0, prices, limit);

            // Skip
            int notkro =
                solve(dp, idx+1, 1, prices, limit);

            profit = max(buykaro, notkro);
        }
        else {

            // Sell
            int sellkro = prices[idx] +
                solve(dp, idx+1, 1, prices, limit-1);

            // Skip
            int notsell =
                solve(dp, idx+1, 0, prices, limit);

            profit = max(sellkro, notsell);
        }

        return dp[idx][buy][limit] = profit;
    }

    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(2, vector<int>(3, -1))
        );

        return solve(dp, 0, 1, prices, 2);
    }
};
