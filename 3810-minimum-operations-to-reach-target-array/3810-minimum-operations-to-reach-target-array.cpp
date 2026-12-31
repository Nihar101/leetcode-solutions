class Solution {
public:
    int minOperations(vector<int>& nums, vector<int>& target) {
        map<int,int> m;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==target[i])continue;
            else m[nums[i]]++;
        }
        return m.size();
    }
};