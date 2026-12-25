class Solution {
public:
    int best = 0;
    int solve(vector<int> &dp, vector<int> &arr, int iter) {
       if(iter == 0) 
           return 0;
       if(dp[iter] != -1)
           return dp[iter];

        dp[iter] = max(0, solve(dp, arr, iter-1) + arr[iter] - arr[iter-1]);
        best = max(best, dp[iter]);
        return dp[iter];
    }
    int maxProfit(vector<int>& prices) {
        vector<int> dp(prices.size(), -1);
        solve(dp, prices, prices.size()-1);
        return best;
    }
};