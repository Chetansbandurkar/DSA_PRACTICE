class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        // -> 0 1 2 3 4 5 6
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long left = 0;
        long long best = INT_MAX;
        int index = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            left += nums[i];

            long long val =
                abs(left / (i + 1) - (total - left) / max(n - i - 1, 1));
            if (val < best) {
                best = val;
                index = i;
            }
        }

        return index;
    }
};