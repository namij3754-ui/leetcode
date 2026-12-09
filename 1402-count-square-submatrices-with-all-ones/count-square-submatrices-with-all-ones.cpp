
class Solution {
public:

    int solve(vector<vector<int>>& matrix, int i, int j) {

        // Base case
        if(i >= matrix.size() || j >= matrix[0].size())
            return 0;

        // Recursive calls
        int right = solve(matrix, i, j+1);
        int diagonal = solve(matrix, i+1, j+1);
        int down = solve(matrix, i+1, j);

        // Check current element
        if(matrix[i][j] == 1) {
            int ans = 1 + min(right, min(diagonal, down));
            return ans;
        }
        else {
            return 0;
        }
    }
    int solve2(vector<vector<int>>&dp,vector<vector<int>>& matrix, int i, int j ){
         // Base case
        if(i >= matrix.size() || j >= matrix[0].size())
            return 0;

            // step2 
            if( dp[i][j]!=-1)
               return dp[i][j];

        // Recursive calls
        int right = solve2(dp,matrix, i, j+1);
        int diagonal = solve2(dp,matrix, i+1, j+1);
        int down = solve2(dp,matrix, i+1, j);

        // Check current element
        if(matrix[i][j] == 1) {
            dp[i][j]= 1 + min(right, min(diagonal, down));
            return dp[i][j];
        }
        else {
            return 0;
        }
    }
      int solveTab(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        // Step 1: Create DP array
        vector<vector<int>> dp(m, vector<int>(n, 0));

        int count = 0;

        // Step 2: Traverse bottom to top
        for(int i = m-1; i >= 0; i--) {
            for(int j = n-1; j >= 0; j--) {

                if(matrix[i][j] == 1) {

                    if(i == m-1 || j == n-1)
                        dp[i][j] = 1;

                    else {
                        int right = dp[i][j+1];
                        int diagonal = dp[i+1][j+1];
                        int down = dp[i+1][j];

                        dp[i][j] = 1 + min(right,
                                      min(diagonal, down));
                    }

                    count += dp[i][j];
                }
            }
        }

        return count;
    }


    int countSquares(vector<vector<int>>& matrix) {
      /*   int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));

        int count = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                count += solve2(dp,matrix, i, j);
            }
        }

        return count;
    }
   */
    return solveTab(matrix);
    }
};