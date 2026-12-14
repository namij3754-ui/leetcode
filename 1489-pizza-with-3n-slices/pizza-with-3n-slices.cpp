class Solution {
public:
 int solve( vector<int>& slices,int idx , int endidx,int n ){
    // base case 
    if(  n ==0 || idx>endidx) {
        return 0;
    }
     // for take 0th idx 
     int take = slices[idx]+solve( slices,idx+2,endidx,n-1);
       // for not take oth idx 
       int nottake = solve( slices,idx+1,endidx,n);

         return max( take,nottake);
 }

  int solve2( vector<vector<int>>&dp ,vector<int>& slices,int idx , int endidx,int n ){
      // base case 
    if(  n ==0 || idx>endidx) {
        return 0;
    }

    if( dp[idx][n]!=-1)
       return dp[idx][n];
     // for take 0th idx 
     int take = slices[idx]+solve2(dp,  slices,idx+2,endidx,n-1);
       // for not take oth idx 
       int nottake = solve2( dp,slices,idx+1,endidx,n);

         return dp[idx][n] = max( take,nottake); 
  }

    int maxSizeSlices(vector<int>& slices) {
        int k = slices.size();

        vector<vector<int>>dp1(k , vector<int>(k,-1));
        int case1 = solve2( dp1,slices ,0,k-2, k/3);

           vector<vector<int>>dp2(k , vector<int>(k,-1));
        int case2 = solve2( dp2,slices,1,k-1,k/3);

        return max( case1,case2);
    }
};