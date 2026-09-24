class Solution {
public:
     int solve(vector<int>& nums,int idx,vector<int>&dp){
      if(idx>=nums.size()){
        return 0;
      } 
      if(dp[idx]!=-1){
         return dp[idx];
      }
    // 1 case ham solve karenge
    //baaki recursion sambhal lega
    // main idx wala ghar per hu
    // mere pass two choice h mai us ghar me chori kar sakta hu ya chor sakta hu
              int chori=nums[idx]+solve(nums,idx+2,dp);
               int skip=0+solve(nums,idx+1,dp);
               return dp[idx]=max(chori,skip);
    
       

     }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,-1);
        int ans=solve(nums,0,dp); 
        return ans;
    }
};