class Solution {
public:
int solve( vector<int>& satisfaction,int idx , int time ){
    // base case 
    if( idx==satisfaction.size())
         return 0 ;

         // for remaing include or exclude 
         int include = satisfaction[idx]*(time+1) + solve(satisfaction,idx+1,time+1);
         int exclu = 0+ solve( satisfaction , idx+1,time);// time constant becus no dish form 
         return max( include ,exclu);
}

int solve2( vector<int>& satisfaction ,int idx ,int time , vector<vector<int>>&dp){
     // base case 
    if( idx==satisfaction.size())
         return 0 ;

        // step 2 
         if( dp[idx][time]!=-1)
           return dp[idx][time];

         // for remaing include or exclude 
         int include = satisfaction[idx]*(time+1) + solve2(satisfaction,idx+1,time+1,dp);
         int exclu = 0+ solve2( satisfaction , idx+1,time,dp);// time constant becus no dish form 


         return  dp[idx][time]=max( include ,exclu);
}
    int maxSatisfaction(vector<int>& satisfaction) {
         // sorting 
         sort( satisfaction.begin(),satisfaction.end());
   int n = satisfaction.size();
          vector<vector<int>>dp( n+1,vector<int>(n+1,-1));
         return solve2( satisfaction, 0, 0,dp);   
    }
};