class Solution {
public:
    int solve(vector<vector<vector<int>>>& dp,
              int idx, int buy,
              vector<int>& prices, int k) {

        if(idx == prices.size() || k == 0)
            return 0;

        if(dp[idx][buy][k] != -1)
            return dp[idx][buy][k];

        int profit = 0;

        if(buy) {

            int buykaro = -prices[idx] +
                solve(dp, idx+1, 0, prices, k);

            int notkro =
                solve(dp, idx+1, 1, prices, k);

            profit = max(buykaro, notkro);
        }
        else {

            int sellkro = prices[idx] +
                solve(dp, idx+1, 1, prices, k-1);

            int notsell =
                solve(dp, idx+1, 0, prices, k);

            profit = max(sellkro, notsell);
        }

        return dp[idx][buy][k] = profit;
    }

    int maxProfit(int k, vector<int>& prices) {

        int n = prices.size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(2, vector<int>(k+1, -1))
        );

        return solve(dp, 0, 1, prices, k);
    }
};
