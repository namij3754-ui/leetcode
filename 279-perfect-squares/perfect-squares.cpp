class Solution {
public:
   int solve( int n){
    // base case 
     if( n==0)
         return 0;

         // for remaining 
          int ans = n; // 1 toh rahega 
          for( int i =1;i*i<=n;i++){
            ans = min ( ans,1+ solve(n-i*i));  // jisko bhi utiliza krengy kjuch banane oske liya +1 kiya hao 
          }
             return ans;
   }
    int solve2( vector<int>&dp ,int n){
        // base case 
          if( n==0)
         return 0;

         // step 2 
          if( dp[n]!=-1)
             return dp[n];

         // for remaining 
          int ans = n; // 1 toh rahega 
          for( int i =1;i*i<=n;i++){
            ans = min ( ans,1+ solve2( dp,n-i*i));  // jisko bhi utiliza krengy kjuch banane oske liya +1 kiya hao 
          }
             dp[n] = ans ;
             return ans;
    }
    int numSquares(int n) {
           
         //   return solve( n);
           vector<int>dp(n+1,-1);
           return solve2( dp,n);
        
    }
};