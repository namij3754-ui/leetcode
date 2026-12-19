
class Solution {
public:

    int solve(vector<vector<int>>& dp, int i, int j,
              string& text1, string& text2) {

        // Base case
        if(i == text1.size() || j == text2.size())
            return 0;

        if(dp[i][j] != -1)
            return dp[i][j];

        int ans = 0;

        // Characters match
        if(text1[i] == text2[j]) {

            ans = 1 + solve(dp, i+1, j+1, text1, text2);
        }

        // Characters don't match
        else {

            int first = solve(dp, i+1, j, text1, text2);

            int second = solve(dp, i, j+1, text1, text2);

            ans = max(first, second);
        }

        return dp[i][j] = ans;
    }

    int longestCommonSubsequence(string text1, string text2) {

        int n = text1.size();
        int m = text2.size();

        vector<vector<int>> dp(n, vector<int>(m, -1));

        return solve(dp, 0, 0, text1, text2);
    }
};
