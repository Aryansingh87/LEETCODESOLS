class Solution {
public:
 const int MOD = 1e9+7;
  int f(int idx , int prev , vector<int>& nums , vector<vector<int>> &dp){
    int n = nums.size();
    if(idx==n) return 1;
    if(dp[idx][prev]!=-1){
        return dp[idx][prev] ;
        
       }
       long long ans=0;
       int low = max(1,prev-1);
       int high = min(nums[idx],prev+1);
       for(int j=low;j<=high;j++){
          ans = (ans + f(idx+1 , j , nums , dp)) % MOD;
       }
       return dp[idx][prev] = ans;
         }
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        int mx = *max_element(nums.begin() , nums.end());
        vector<vector<int>> dp(n , vector<int>(mx+1 , -1));
        long long ans = 0;
          for(int j=1;j<=nums[0];j++){
      ans = (ans + f(1 , j , nums , dp))%MOD;
          }
          return ans;
            }
};