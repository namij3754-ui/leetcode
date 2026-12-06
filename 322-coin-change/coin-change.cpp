

class Solution {
public:

    int coinChange(vector<int>& coins, int amount) {

        // Step 1: Create DP array
        vector<int> dp(amount + 1, INT_MAX);

        // Step 2: Base case
        dp[0] = 0;

        // Step 3: Process all amounts
        for(int i = 1; i <= amount; i++) {

            for(int j = 0; j < coins.size(); j++) {

                if(i - coins[j] >= 0 &&
                   dp[i - coins[j]] != INT_MAX) {

                    dp[i] = min(dp[i],
                                1 + dp[i - coins[j]]);
                }
            }
        }

        // Step 4: Return answer
        if(dp[amount] == INT_MAX)
            return -1;

        return dp[amount];
    }
};
