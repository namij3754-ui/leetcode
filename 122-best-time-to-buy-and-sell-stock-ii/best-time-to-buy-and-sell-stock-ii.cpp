
class Solution {
public:

    int solve(vector<vector<int>>& dp, int idx,
              int buy, vector<int>& prices) {

        if(idx == prices.size())
            return 0;

        if(dp[idx][buy] != -1)
            return dp[idx][buy];

        int profit = 0;

        if(buy) {

            int buykaro = -prices[idx] +
                solve(dp, idx+1, 0, prices);

            int notkro =
                solve(dp, idx+1, 1, prices);

            profit = max(buykaro, notkro);
        }
        else {

            int sellkro = prices[idx] +
                solve(dp, idx+1, 1, prices);

            int notsell =
                solve(dp, idx+1, 0, prices);

            profit = max(sellkro, notsell);
        }

        return dp[idx][buy] = profit;
    }

    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<vector<int>> dp(n, vector<int>(2, -1));

        return solve(dp, 0, 1, prices);
    }
};
