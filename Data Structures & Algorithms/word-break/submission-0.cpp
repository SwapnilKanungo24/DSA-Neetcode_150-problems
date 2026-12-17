#include<bits/stdc++.h>
class Solution {
private:
    int dp[201];
    bool solve(string s, int n, unordered_set<string>& dict, int idx){
        if(idx == n)
            return true;

        if(dict.find(s.substr(idx)) != dict.end())
            return true;

        if(dp[idx] != -1)
            return dp[idx];

        for(int i = idx; i < n; i++){
            int temp = i - idx + 1;
            if(dict.find(s.substr(idx, temp)) != dict.end()
                && solve(s, n, dict, i + 1)){
                    return dp[idx] = true;
            }
        }
        return dp[idx] = false;
    }
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        memset(dp, -1, sizeof(dp));
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        int n = s.length();
        return solve(s, n, dict, 0);
    }
};
