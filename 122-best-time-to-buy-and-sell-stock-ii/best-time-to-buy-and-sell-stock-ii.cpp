class Solution {
public:
int solve( int idx , int buy ,vector<int>& prices ){
    // base case 
    if( idx == prices.size())
       return 0 ;

       int profit = 0 ;
       if( buy){
      // agar buy kr liya toh os price ko add kr loa with nagati ve sign 
      int buykaro = -prices[idx] + solve( idx+1 , 0 , prices);
      int notkro = 0 + solve( idx+1 , 1, prices);

      profit = max( buykaro , notkro);
       }
           else { 
            int sellkro = prices[idx] + solve( idx+1 , 1 ,prices);
            int notsell = 0 + solve( idx+1 , 0 , prices);

            profit = max( sellkro , notsell);
           }
             return profit ;
}

int solve2(vector<vector<int>>&dp ,int idx , int buy ,vector<int>& prices ){
    // base case 
    if( idx == prices.size())
       return 0 ;

       if( dp[idx][buy]!=-1)
          return dp[idx][buy];

       int profit = 0 ;
       if( buy){
      // agar buy kr liya toh os price ko add kr loa with nagati ve sign 
      int buykaro = -prices[idx] + solve2( dp , idx+1 , 0 , prices);
      int notkro = 0 + solve2(dp, idx+1 , 1, prices);

      profit = max( buykaro , notkro);
       }
           else { 
            int sellkro = prices[idx] + solve2(dp, idx+1 , 1 ,prices);
            int notsell = 0 + solve2( dp , idx+1 , 0 , prices);

            profit = max( sellkro , notsell);
           }
             return dp[idx][buy] = profit ;
}
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
         vector<vector<int>>dp (  n ,vector<int>( 2,-1));
          return solve2( dp,0,1,prices);
    }
};