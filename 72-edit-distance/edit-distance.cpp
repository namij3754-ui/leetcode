class Solution {
public:
int solve( vector<vector<int>>&dp,string &a , string &b , int i ,int j  ){
     // base case 
     if( i == a.length())
        return b.length()-j;

        if( j==b.length())
           return a.length()-i;

           if( dp[i][j]!=-1)
               return dp[i][j];

               int ans = 0 ;
               if( a[i]==b[j]){
        return  solve( dp,a,b,i+1,j+1);
               }  else { 
                int insert = 1+solve(dp,a,b,i,j+1);
                int delet = 1 + solve(dp, a,b ,i+1,j);
                int replace = 1 + solve( dp,a,b,i+1,j+1);

                 ans = min({ insert , delet,replace});
               }
               return dp[i][j] = ans ;
}
    int minDistance(string word1, string word2) {
       vector<vector<int>>dp(word1.length(), vector<int>(word2.length(),-1) );
           return solve(  dp ,word1,word2,0,0) ;
    }
};