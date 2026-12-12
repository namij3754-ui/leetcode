class Solution {
public:
int solve(vector<int>& obstacles,int pos , int currlane ){
    int n = obstacles.size()-1;
    // base case 
    if( pos==n){
        return 0 ;
    }
        //now check that from the same lane is there any obsatcles is not present the next position 
        if( obstacles[pos+1]!=currlane){
            return solve( obstacles , pos+1 ,currlane);
        }  else { 
            // side way jump 
            int ans = INT_MAX;
            for( int i =1;i<=3;i++){
             if( currlane!=i &&obstacles[pos]!=i)
             ans = min( ans , 1+solve( obstacles , pos , i));
            }
            return ans ;
        }
    }
    int solve2( vector<vector<int>>&dp,vector<int>& obstacles,int pos , int currlane ){
         int n = obstacles.size()-1;
    // base case 
    if( pos==n){
        return 0 ;
    }

    if( dp[currlane][pos]!=-1)
        return dp[currlane][pos];
        //now check that from the same lane is there any obsatcles is not present the next position 
        if( obstacles[pos+1]!=currlane){
            return solve2( dp,obstacles , pos+1 ,currlane);
        }  else { 
            // side way jump 
            int ans = INT_MAX;
            for( int i =1;i<=3;i++){
             if( currlane!=i &&obstacles[pos]!=i)
             ans = min( ans , 1+solve2(dp, obstacles , pos , i));
            }
            dp[currlane][pos]=ans;
            return dp[currlane][pos] ;
        }
    }
    int minSideJumps(vector<int>& obstacles) {
        vector<vector<int>>dp( 4,vector<int>(obstacles.size(),-1));
        return solve2(dp, obstacles , 0 , 2);
    }
};