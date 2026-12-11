class Solution {
public:

  int solve( vector<int>&v,int i, int j ){
    // base case 
    if( i+1 ==j){
        return 0 ;
    }
        int ans = INT_MAX;
        // as we know k has too many choice 
        for ( int k = i+1;k<j;k++) {
         ans = min ( ans , v[i]*v[j]*v[k] + solve( v,i,k)+ solve( v,k,j));
        }
             return ans ;

  }

    int solve2( vector<vector<int>> &dp, vector<int>&v,int i, int j ){
        // base case 
    if( i+1 ==j){
        return 0 ;
    }

      // step 2 
   if(dp[i][j] != -1)
            return dp[i][j];


        int ans = INT_MAX;
        // as we know k has too many choice 
        for ( int k = i+1;k<j;k++) {
         ans = min ( ans , v[i]*v[j]*v[k] + solve2( dp,v,i,k)+ solve2( dp,v,k,j));
        }
        dp[i][j]=ans;
             return dp[i][j] ;

  } 
    int minScoreTriangulation(vector<int>& values) {
         int n = values.size();
        // return solve( values , 0 , n-1);
      
        vector<vector<int>> dp(n, vector<int>(n, -1));
           return solve2( dp,values,0,n-1) ;
    }
};