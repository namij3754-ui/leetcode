class Solution {
public:
      int solve ( vector<int>&nums, int target ){\
        // base case 
         if( target == 0)
          return 1;
          if( target<0)
             return 0 ;

          // for remaing
          int ans = 0 ; 
           for( int i = 0 ; i< nums.size() ; i++){
              ans += solve( nums,target-nums[i]);
           }   
              return ans ;
      }
      int solve2( vector<int>&dp,vector<int>& nums, int target){
        // base case 
          if( target == 0)
          return 1;
          if( target<0)
             return 0 ;
     
        // step 2 
        if( dp[target]!=-1)
           return dp[target];
          // for remaing
          int ans = 0 ; 
           for( int i = 0 ; i< nums.size() ; i++){
              ans += solve2( dp,nums,target-nums[i]);
           }   
             dp[target]=ans;
              return dp[target] ;
      }
    int combinationSum4(vector<int>& nums, int target) {
          //  return solve( nums,target );
          vector<int>dp( target+1,-1);
          return solve2( dp,nums,target);
    }
};