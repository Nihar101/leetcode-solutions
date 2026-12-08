class Solution {
public:
    int check(int i ,int j ,vector<vector<int>> &dp,vector<int> &prev){
        if(i>=j-1)return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        int ans=INT_MIN;
        for(int a=i+1;a<j;a++){
            int left = prev[a]-prev[i];
            int right = prev[j]-prev[a];
            int an = min(left,right);
            if(left<=right)ans=max(check(i,a,dp,prev)+an,ans);
            if(right<=left)ans=max(check(a,j,dp,prev)+an,ans);
        }
        return dp[i][j]=ans;
    }
    int stoneGameV(vector<int>& stoneValue) {
        int n = stoneValue.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        vector<int> prev(n+1);
        for(int i=1;i<=n;i++){
            prev[i]=stoneValue[i-1]+prev[i-1];
        }
        return check(0,n,dp,prev);
    }
};