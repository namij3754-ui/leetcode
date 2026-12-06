class Solution {
public:

      int solve(vector<int>&cost , int n ){
         // base case 
         if(n==0 )  // ya toh starting se
            return cost[0];
            if( n==1) // ya 1st indx se that are mentiin in question 
            return cost[1];

            int ans = cost[n]+ min( solve ( cost,n-1),solve(cost , n-2));

            return ans ;
      }
 int solve2(vector<int>&cost , int n , vector<int>&dp){
     // base case 
         if(n==0 )  // ya toh starting se
            return cost[0];
            if( n==1) // ya 1st indx se that are mentiin in question 
            return cost[1];

            // step 3 
            if(dp[n]!=-1 )
                return dp[n];
               // step2
            dp[n] = cost[n]+ min( solve2( cost,n-1,dp),solve2(cost , n-2,dp));

            return dp[n] ;
 }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
       
        // lets make dp 
        vector<int>dp(n+1,-1);
         int ans =  min( solve2( cost,n-1,dp),solve2(cost , n-2,dp));
        return ans;

        
    }
};