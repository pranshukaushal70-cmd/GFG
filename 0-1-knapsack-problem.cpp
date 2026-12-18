class Solution {
  public:
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
      int n = val.size();
      vector<vector<int>> dp(n, vector<int>(W + 1, 0));
      for (int i = wt[0]; i <= W; i++)
        dp[0][i] = val[0];
      for (int i = 1; i < n; i++) {
        for (int weight = 0; weight <= W; weight++) {
          int nottake = dp[i - 1][weight];
          int take = INT_MIN;
          if (wt[i] <= weight) {
            take = val[i] + dp[i-1][weight - wt[i]];
          }
          dp[i][weight]=max(take, nottake);
        }
      }
      return dp[n - 1][W];
    }
};
