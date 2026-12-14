class Solution {
public:
    int n;
    unordered_map<int,bool> m;
    
    bool isprime(int x){
        if(m.find(x)!=m.end())return m[x];
        if(x<=1)return false;
        for(int i=2;i*i<=x;i++){
            if(x%i==0)return m[x]=false;
        }
        return m[x]=true;
    }
    int check(int idx,vector<int>& nums,vector<int>&dp){
        if(idx>=n)return 0;
        if(dp[idx]!=-1)return dp[idx];
        int ans=1;
        for(int i=idx+1;i<nums.size();i++){
            if(isprime(abs(nums[idx]-nums[i])))ans=max(ans,1+check(i,nums,dp));
        }
        return dp[idx]=ans;
    }
    int longestGoodSubsequence(vector<int>& nums) {
         n = nums.size();
        vector<int> dp(nums.size(),-1);
        int result =1;
        for(int i=0;i<nums.size();i++){
            result= max(result,check(i,nums,dp));
        }
        return result;
    }
};