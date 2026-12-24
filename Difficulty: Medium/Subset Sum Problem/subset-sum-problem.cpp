class Solution {
  public:
    bool isSubsetSum(vector<int>& arr, int sum) {

        int n = arr.size();

        vector<bool> dp(sum + 1, false);

        dp[0] = true;

        for (int i = 0; i < n; i++) {

            for (int target = sum; target >= arr[i]; target--) {

                dp[target] = dp[target] || dp[target - arr[i]];
            }
        }

        return dp[sum];
    }
};
