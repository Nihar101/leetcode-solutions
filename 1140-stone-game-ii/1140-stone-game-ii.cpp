class Solution {
public:
    int n;
    int check(vector<int>& piles, vector<vector<vector<int>>>& dp, int m,
              int idx, int turn) {
        if (idx >= n)
            return 0;
        if(dp[idx][m][turn]!=-1)return dp[idx][m][turn];
        int maxi = 0;
        int taking =0;
        if (turn == 0) {
            maxi = INT_MIN;
            for (int i = idx; i < idx + (2 * m) && i < n; i++) {
                taking+=piles[i];
                int nm = max(m, i - idx + 1);
                maxi = max(maxi, check(piles, dp, nm, i+1, 1 - turn)+taking);
            }
        } else {
            maxi =INT_MAX;
            for (int i = idx; i < idx + (2 * m) && i < n; i++) {
                taking+=piles[i];
                int nm = max(m, i - idx + 1);
                maxi = min(maxi, check(piles, dp, nm, i+1, 1 - turn)-taking);
            }
        }

        return dp[idx][m][turn] = maxi;
    }
    int stoneGameII(vector<int>& piles) {
        n = piles.size();
        int sum=0;
        for(int i=0;i<piles.size();i++){
            sum+=piles[i];
        }
        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(2*n, vector<int>(2, -1)));
        int y = check(piles,dp,1,0,0);

        return (y+sum)/2;
    }
};