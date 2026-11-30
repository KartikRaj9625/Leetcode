class Solution {
public:
    int stock(vector<int>& prices, int n, int k, int i,
              vector<vector<int>>& dp) {
        if (i == n || k == 0)
            return 0;

        if (dp[i][k] != -1)
            return dp[i][k];

        if (k % 2 == 0) {
            int c1 = stock(prices, n, k - 1, i + 1, dp) - prices[i];
            int c2 = stock(prices, n, k, i + 1, dp);
            return dp[i][k] = max(c1, c2);
        } else {
            int c1 = stock(prices, n, k - 1, i + 1, dp) + prices[i];
            int c2 = stock(prices, n, k, i + 1, dp);
            return dp[i][k] = max(c1, c2);
        }
    }

    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        k = k * 2;
        vector<vector<int>> dp(n + 1, vector<int>(k + 1, -1));
        int gain = stock(prices, n, k, 0, dp);
        return gain;
    }
};