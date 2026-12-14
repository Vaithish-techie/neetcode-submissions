class Solution {
public:
    int compute(int target,vector<int>&dp,vector<int>&nums){
        if(target==0)return 1;
        if(dp[target]!=-1)return dp[target];
        int ways=0;
        for(int num:nums){
            if(target>=num){
                ways+=compute(target-num,dp,nums);
            }
        }
        return dp[target]=ways;
    }
    int combinationSum4(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int>dp(target+1,-1);
        return compute(target,dp,nums);
    }
};