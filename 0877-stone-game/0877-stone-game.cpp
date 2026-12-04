class Solution {
public:
    int check(int i,int j , vector<int>&piles,vector<vector<int>> &dp){
        if(i>j)return 0;
        int t =0;
        if(dp[i][j]!=-1)return dp[i][j];
        if((j-i)%2==0){
            int a = -piles[i]+ check(i+1,j,piles,dp);
            int b = -piles[j]+check(i,j-1,piles,dp);
            t=min(a,b);

        }
        else{
            int a = piles[i]+ check(i+1,j,piles,dp);
            int b = piles[j]+check(i,j-1,piles,dp);
            t= max(a,b);
        }
        return dp[i][j]=t;
    }
    bool stoneGame(vector<int>& piles) {
        vector<vector<int>> dp(piles.size(),vector<int> (piles.size(),-1));
        int n = piles.size();
        return(check(0,n-1,piles,dp)>0);
    }
};