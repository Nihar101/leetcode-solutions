class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int count = 0;
        for (int i = 0; i < nums.size(); i++) {
            int a = nums[i];
            int mini = INT_MAX;
            a = a & nums[i];
            mini = min(mini, nums[i]);
            if (mini == a)
                count++;
            for (int j = i + 1; j < nums.size(); j++) {
                a = a & nums[j];
                mini = min(mini, nums[j]);
                if (mini == a)
                    count++;
            }
        }
        return count;
    }
};