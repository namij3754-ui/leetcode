class Solution {
public:
int solve (vector<int>& nums , int idx , int target ){ 
    int n = nums.size();
    // base case 
    if( idx>=n )
        return 0;
        if( target < 0)
          return 0;
           // yeh toh hum soche hi the sum ki jaga agaR target hi 0 peh lea aaenhu toh target ke equal hoga ;
          if( target == 0)
           return 1 ;

           bool include = solve( nums , idx+1 , target - nums[idx]);
           bool exclude = solve ( nums , idx+1 , target );

           return include || exclude ;

}

int solve2(vector< vector<int>>&dp ,vector<int>& nums , int idx , int target ){ 
    int n = nums.size();
    // base case 
    if( idx>=n )
        return 0;
        if( target < 0)
          return 0;
           // yeh toh hum soche hi the sum ki jaga agaR target hi 0 peh lea aaenhu toh target ke equal hoga ;
          if( target == 0)
           return 1 ;

           if( dp[idx][target]!=-1)
              return dp[idx][target];

           bool include = solve2(dp, nums , idx+1 , target - nums[idx]);
           bool exclude = solve2(dp, nums , idx+1 , target );

           return  dp[idx][target] =include || exclude ;

}
    bool canPartition(vector<int>& nums) {
           int n = nums.size();
    int total=0;
        for( int i =0;i<n;i++){
            total+=nums[i];
        }
          if( total %2!=0)
             return false ;

          int target = total/2;

           vector<vector<int>> dp(n ,vector<int>( target+1 , -1)) ;

          return solve2( dp,nums,0,target);   
    }
};