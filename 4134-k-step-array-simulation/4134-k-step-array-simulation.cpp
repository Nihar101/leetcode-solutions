class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> update = nums;
        for (int a = 0; a < k; a++) {
            update = nums;
            int n = nums.size();
            for (int i = 0; i < nums.size(); i++) {
                if (i > 0 && nums[i] > nums[i - 1])
                    update[i]++;
                if (i < n - 1 && nums[i] <= nums[i + 1])
                    update[i]--;
            }
            nums = update;
        }
        return update;
    }
};