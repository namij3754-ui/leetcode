class Solution {
public:
 int MOD = 1e9 + 7;
int solve ( int face,int dice , int target){
    // base case 
    if( target <0)
       return 0 ;
       if ( target==0 && dice ==0)
       return 1 ;
       if( dice == 0 && target!=0){
         return 0;
       }
       if( target ==0 && dice!=0)
          return 0;

          // now anaylis jis dice peh hum khade hai
          int ans = 0 ; 
          for( int i = 1;i<=face ; i++){
            ans = ans + solve( face , dice-1,target-i);

          }
             return ans ;
}

int solve2 (vector < vector<int>>&dp, int face,int dice , int target){
    // base case 
    if( target <0)
       return 0 ;
       if( dice == 0 && target!=0){
         return 0;
       }
       if( target ==0 && dice!=0)
          return 0;
           if ( target==0 || dice ==0)
       return 1 ;

          // 
           if( dp[dice][target]!=-1)
               return dp[dice][target];

          // now anaylis jis dice peh hum khade hai
          long long ans = 0 ; 
          for( int i = 1;i<=face ; i++){
            ans = (ans + solve2( dp, face , dice-1,target-i)) %MOD;

          }
             dp[dice][target]=ans ;
             return dp[dice][target] ;
}

    int numRollsToTarget(int n, int k, int target) {
         vector < vector<int>>dp( n+1 , vector<int>( target+1 ,-1));
        return solve2(  dp ,k ,n , target);
    }
};