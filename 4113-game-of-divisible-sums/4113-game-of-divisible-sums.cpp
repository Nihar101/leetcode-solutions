class Solution {
public:
    int n ;
    long long check(vector<vector<long long>> &dp,int idx,vector<int>& nums,int turn){
        if(idx>=n)return 0;
        if(dp[idx][turn]!=-1)return dp[idx][turn];
        long long maxi = LLONG_MIN;
        if(turn ==0){
            int k = turn;
            if(nums[idx]%3==0)turn= 1-turn;
            maxi = max(maxi,check(dp,idx+1,nums,turn)+nums[idx]);
            turn = k;
            if(idx<n-1&&(nums[idx]+nums[idx+1])%3==0)turn = 1-turn;
            if(idx<n-1)maxi = max(maxi,check(dp,idx+2,nums,turn)+nums[idx]+nums[idx+1]);
            turn =k;
        }
        else{
            maxi = LLONG_MAX;
             int k = turn;
            if(nums[idx]%3==0)turn= 1-turn;
            maxi = min(maxi,check(dp,idx+1,nums,turn)-nums[idx]);
            turn = k;
            if(idx<n-1&&(nums[idx]+nums[idx+1])%3==0)turn = 1-turn;
            if(idx<n-1)maxi = min(maxi,check(dp,idx+2,nums,turn)-nums[idx]-nums[idx+1]);
            turn =k;
        }
        return dp[idx][turn]=maxi;
    }
    long long maxDifference(vector<int>& nums) {
        n = nums.size();
        vector<vector<long long>> dp(n,vector<long long>(2,-1));
        return check(dp,0,nums,0);
        
    }
};