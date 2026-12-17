#include<bits/stdc++.h>
class Solution {
private:
    int dp[1001][1001];
    int solve(vector<int>& nums, int prev, int i){
        if(i == nums.size())
            return 0;

        if(dp[i][prev + 1] != -1)
            return dp[i][prev + 1];

        int take = 0;
        if(prev == -1 || nums[prev] < nums[i]){
            take = 1 + solve(nums, i, i + 1);
        }
        int skip = solve(nums, prev, i + 1);

        return dp[i][prev + 1] = max(take, skip); 
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        memset(dp, -1, sizeof(dp));
        return solve(nums, -1, 0);
    }
};
