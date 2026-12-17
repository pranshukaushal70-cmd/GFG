class Solution {
  public:
    int countPartitions(vector<int> &arr, int diff) {
      // Code here
      int n = arr.size();
      int totalsum=0;
      for(int i=0; i<n; i++) totalsum+=arr[i];
      if (totalsum - diff < 0 || (totalsum - diff) % 2 != 0)
          return 0;
      int sum=(totalsum-diff)/2;
      vector<vector<int>> dp(n, vector<int>(sum + 1, 0));
      if (arr[0] == 0)
        dp[0][0] = 2;
      else
        dp[0][0] = 1;
      if (arr[0] != 0 && arr[0] <= sum)
        dp[0][arr[0]] = 1;
      for (int i = 1; i < n; i++) {
        for (int ssum = 0; ssum <= sum; ssum++) {
          int nottake = dp[i - 1][ssum];
          int take = 0;
          if (arr[i] <= ssum) {
            take = dp[i - 1][ssum - arr[i]];
          }
          dp[i][ssum] = take + nottake;
        }
      }
      return dp[n - 1][sum];
    }
};
