class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        set<int> s;
        int id = 0;
        for (int i = 0; i < nums.size(); i++) {
            if(k!=nums[i])s.insert(nums[i]);
            if (nums[i] == k)
                id++;
        }
        int ans = 0;
        for (auto x : s) {
            vector<int> dd = nums;
            for (int i = 0; i < dd.size(); i++) {
                if (dd[i] == x)
                    dd[i] = -1;
                else if (dd[i] == k)
                    dd[i] = 1;
                else
                    dd[i] = 0;
            }
            vector<int> pre(nums.size() + 1);
            for (int i = 1; i < pre.size(); i++)
                pre[i] = dd[i - 1] + pre[i - 1];
            int mini = INT_MAX;
            int maxi = 0;
            for (int i = 1; i < pre.size(); i++) {
                
                mini = min(mini, pre[i] - maxi);
                maxi = max(pre[i], maxi);
                
            }
            ans = max(-mini, ans);
        }
        return ans + id;
    }
};