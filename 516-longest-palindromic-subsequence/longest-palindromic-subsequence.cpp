
class Solution {
public:

    int solve(vector<vector<int>>& dp, int i, int j,
              string& s, string& rev) {

        // Base case
        if(i == s.size() || j == rev.size())
            return 0;

        if(dp[i][j] != -1)
            return dp[i][j];

        int ans = 0;

        if(s[i] == rev[j]) {

            ans = 1 + solve(dp, i+1, j+1, s, rev);
        }
        else {

            int first = solve(dp, i+1, j, s, rev);

            int second = solve(dp, i, j+1, s, rev);

            ans = max(first, second);
        }

        return dp[i][j] = ans;
    }

    int longestPalindromeSubseq(string s) {

        string rev = s;
        reverse(rev.begin(), rev.end());

        int n = s.size();

        vector<vector<int>> dp(n, vector<int>(n, -1));

        return solve(dp, 0, 0, s, rev);
    }
};
