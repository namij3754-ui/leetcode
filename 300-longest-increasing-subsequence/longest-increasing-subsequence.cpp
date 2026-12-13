class Solution {
public:
int solve( vector<int>& nums,int curr,int prev){
    int n = nums.size();

    // base case 
    if( curr==n){
       return 0 ;
    }

    // include 
    int take = 0 ;
    if( prev == -1 || nums[curr]>nums[prev])
    take = 1+solve( nums,curr+1,curr);
    // not take 
    int notake = 0+ solve( nums,curr+1,prev);

    return max( take,notake);
}

   int solve2( vector<vector<int>>&dp,vector<int>& nums,int curr,int prev){
     int n = nums.size();

    // base case 
    if( curr==n){
       return 0 ;
    }

    if( dp[curr][prev+1]!=-1)
        return dp[curr][prev+1];

    // include 
    int take = 0 ;
    if( prev == -1 || nums[curr]>nums[prev])
    take = 1+solve2( dp ,nums,curr+1,curr);
    // not take 
    int notake = 0+ solve2( dp,nums,curr+1,prev);

    return dp[curr][prev+1]=max( take,notake);
}
   
    int lengthOfLIS(vector<int>& nums) {
       int n = nums.size();
       vector<vector<int>> dp( n ,vector<int>( n+1 , -1)); 
       return solve2( dp ,nums,0,-1) ;
    }
};