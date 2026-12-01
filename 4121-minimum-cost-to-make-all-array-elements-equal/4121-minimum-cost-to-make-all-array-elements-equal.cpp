class Solution {
public:
    long long minCost(vector<int>& nums) {
        long long total =LLONG_MAX;    
        int n= nums.size();
        int i =1;
        int j =1;
        while(j<nums.size()-1){
            long long k= (long long)(nums[i])*(i+n-1-j);
            if(i==1||j==n-2){
                if(i==1&&nums[i-1]==nums[i])k-=nums[i];
                if(j==n-2&&nums[j+1]==nums[j])k-=nums[j];
            }
            total= min(total,k);
            if(nums[j]==nums[j+1])j++;
            else{
                i=j+1;
                j=i;
            }
        }
        return total;
    }
};