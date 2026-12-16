class Solution {
public:
int solve(vector<int>& nums1, vector<int>& nums2, int idx , bool swapped ){

    // base case 
    if( idx==nums1.size())
       return 0;

       int ans = INT_MAX;


        // insert -1 at beginig 
        int prev1 = nums1[idx-1];
        int prev2 = nums2[idx-1];

        // cache 
        if( swapped)
        swap( prev1,prev2);
       // no swap 
        if( nums1[idx]>prev1 && nums2[idx]>prev2)
            ans = solve( nums1,nums2,idx+1,0);

            // swap  check diagonally remeber 
            if( nums1[idx]>prev2 && nums2[idx]>prev1)
      ans = min( ans ,1+ solve( nums1  , nums2 , idx+1 , 1));

      return ans ;
}
int solve2(vector<vector<int>>&dp ,vector<int>& nums1, vector<int>& nums2, int idx , bool swapped ){

    // base case 
    if( idx==nums1.size())
       return 0;

       if( dp[idx][swapped]!=-1)
           return dp[idx][swapped];
       int ans = INT_MAX;


        // insert -1 at beginig 
        int prev1 = nums1[idx-1];
        int prev2 = nums2[idx-1];

        // cache 
        if( swapped)
        swap( prev1,prev2);
       // no swap 
        if( nums1[idx]>prev1 && nums2[idx]>prev2)
            ans = solve2(dp,  nums1,nums2,idx+1,0);

            // swap  check diagonally remeber 
            if( nums1[idx]>prev2 && nums2[idx]>prev1)
      ans = min( ans ,1+ solve2(dp, nums1  , nums2 , idx+1 , 1));

    dp[idx][swapped]=ans;


      return dp[idx][swapped] ;
}

    int minSwap(vector<int>& nums1, vector<int>& nums2) {
        nums1.insert( nums1.begin(),-1);
     nums2.insert( nums2.begin(),-1);
        bool swapped = 0;
        int n = nums1.size();
                vector< vector<int>> dp ( n ,vector<int>(2,-1)); // 2 isliya kyuki ya toh swap mein 1 lewa rhe yah 0 
         return solve2( dp ,nums1,nums2, 1 , swapped);
    }
};