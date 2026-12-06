class Solution {
public:

   int solve1( vector<int>&dp,int n){
      
    // base case 
    if( n==0)
       return 1;
       if(n==1)
         return 1;
      // step 2 
      if( dp[n]!=-1)
           return dp[n];

           // step3 
      dp[n ] = solve1(dp,n-1)+solve1(dp,n-2);
        return dp[n];     
   }
    int climbStairs(int n) {
       vector<int>dp(n+1,-1) ;
          return solve1(dp,n);
    }
};