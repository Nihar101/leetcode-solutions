class Solution {
public:
  int n ;
    int check(vector<vector<int>> &dp,vector<int>& stoneValue,int turn,int idx){
        if(idx>=n)return 0;
        if(dp[idx][turn]!=-1)return dp[idx][turn];
        int op=INT_MIN;
        if(turn==0){
            op = max(check(dp,stoneValue,1-turn,idx+1)+stoneValue[idx],op);
            if(idx<n-1)op = max(check(dp,stoneValue,1-turn,idx+2)+stoneValue[idx]+stoneValue[idx+1],op);
            if(idx<n-2)op = max(check(dp,stoneValue,1-turn,idx+3)+stoneValue[idx]+stoneValue[idx+1]+stoneValue[idx+2],op);
        }
        
        else{
            op = INT_MAX;
             op = min(check(dp,stoneValue,1-turn,idx+1)-stoneValue[idx],op);
            if(idx<n-1)op = min(check(dp,stoneValue,1-turn,idx+2)-stoneValue[idx]-stoneValue[idx+1],op);
            if(idx<n-2)op = min(check(dp,stoneValue,1-turn,idx+3)-stoneValue[idx]-stoneValue[idx+1]-stoneValue[idx+2],op);
        }
        return dp[idx][turn]=op;
    }
    string stoneGameIII(vector<int>& stoneValue) {
         n=stoneValue.size();
        vector<vector<int>> dp(n,vector<int>(2,-1));
        int a =check(dp,stoneValue,0,0);
        if(a>0)return  "Alice";
        if(a==0)return "Tie";
        return "Bob";
    }
};