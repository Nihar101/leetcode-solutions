class Solution {
public:
    bool check(vector<vector<int>> &dp, int n, int turn) {
        if (n == 0) {
            if (turn == 1)
                return true;
            if (turn == 0)
                return false;
        }
        if (dp[n][turn] != -1)
            return dp[n][turn];
        bool k = false;
        if (turn == 0) {
            for (int i = 1; i*i <=n; i++) {
                if (i * i <= n)
                    k = k | check(dp, n - (i * i), 1 - turn);
                else
                    break;
            }
        } else {
            k = true;
            for (int i = 1; i*i <= n; i++) {
                if (i * i <= n)
                    k = k & check(dp, n - (i * i), 1 - turn);
                else
                    break;
            }
        }
        return dp[n][turn] = k;
    }
    bool winnerSquareGame(int n) {
        vector<vector<int>> dp(n+1, vector<int>(2, -1));
        return check(dp, n, 0);
    }
};