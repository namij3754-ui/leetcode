class Solution {
public:
int solve( int start , int end){
    // base case 
    if( start>=end)
       return 0 ;
    int maxi = INT_MAX;

    for( int i = start ; i<=end ; i++){
      maxi = min( maxi ,i+max(solve(start,i-1),solve(i+1,end)));
    }
      return maxi;
    
}

int solve2(vector<vector<int>>&dp , int start , int end){
    // base case 
    if( start>=end)
       return 0 ;

       if( dp[start][end]!=-1)
          return  dp[start][end];

    int maxi = INT_MAX; 

    for( int i = start ; i<=end ; i++){
      maxi = min( maxi ,i+max(solve2(dp,start,i-1),solve2(dp,i+1,end)));
    }
      return   dp[start][end] = maxi;
    
}
    int getMoneyAmount(int n) {
       vector<vector<int>>dp(n+1,  vector<int>(n+1 , -1)) ;
        return solve2(dp, 1,n); 
    }
};