class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n, 0), suf(n, 0);
        pre[0] = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1])
                pre[i] = pre[i - 1] + 1;
            else
                pre[i] = 1;
        }
        suf[n - 1] = 1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1])
                suf[i] = suf[i + 1] + 1;
            else
                suf[i] = 1;
        }

        int res = 0;
        for (int i = 0; i < n; i++) {
            if (pre[i] >= res) {
                res = pre[i] + 1;
            }
        }

        for (int i = 1; i < n - 1; i++) {
            if (nums[i - 1] <= nums[i + 1]) {
                res = max(res, pre[i - 1] + 1 + suf[i + 1]);
            }
        }

        return res > n ? n : res;
    }
};