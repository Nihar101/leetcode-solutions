class Solution {
public:
    long long minCost(vector<int>& arr, vector<int>& brr, long long k) {
        vector<int> a;
        vector<int> b;
        long long count = 0;
        for (int i = 0; i < arr.size(); i++) {
            count += abs(arr[i] - brr[i]);
            if (abs(arr[i] - brr[i])) {
                a.push_back(arr[i]);
                b.push_back(brr[i]);
            }
        }
        long long sum = 0;
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        for (int i = 0; i < a.size(); i++) {
            sum += abs(a[i] - b[i]);
        }
        return min(sum + k, count);
    }
};