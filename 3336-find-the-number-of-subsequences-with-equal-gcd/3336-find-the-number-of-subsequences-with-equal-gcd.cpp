class Solution {
public:
     int MOD = 1e9+7;
      int dp[201][201][201];
   
 int solve(int i , vector<int>& nums , int first , int second){
    int n = nums.size();
    if(i==n){
        bool bothempty = (first!=0 && second!=0);
        bool bothgcd = (first==second);
        return (bothempty && bothgcd) ? 1 : 0 ;
    }
  if(dp[i][first][second]!=-1){
    return dp[i][first][second];
  }

        int skip = solve( i +1 , nums , first , second );
        int take= solve(i+1 , nums , __gcd(first , nums[i]) , second);
        int nottake = solve(i+1 , nums , first , __gcd(second , nums[i]) );
        return dp[i][first][second] =  (0LL + skip + take + nottake) % MOD;

    
 }
    int subsequencePairCount(vector<int>& nums) {
        int n = nums.size();
        memset(dp , -1 , sizeof(dp));
        
       return solve(0 , nums , 0 , 0);
    }
};