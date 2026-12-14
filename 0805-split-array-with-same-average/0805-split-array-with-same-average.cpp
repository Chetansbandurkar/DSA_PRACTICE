class Solution {
public:
    bool splitArraySameAverage(vector<int>& nums) {

        /*
        Suppose:
        - Total sum = S
        - Total elements = N
        - You select a subset containing K elements.
        - Sum of selected elements = X.
        For the averages to be equal:
        X/K = S-X/N-K
        */
        int n = nums.size();
        int left = n / 2;
        int right = n - left;
        int total = accumulate(nums.begin(), nums.end(), 0);

        vector<unordered_set<int>> rightSum(right + 1);

        for (int mask = 0; mask < (1 << left); mask++) {

            int cnt = 0;
            int sum = 0;
            for (int j = 0; j < right; j++) {
                if (mask & (1 << j)) {
                    sum += nums[j + left];
                    cnt++;
                }
            }

            rightSum[cnt].insert(sum);
        }

        for (int mask = 0; mask < (1 << left); mask++) {
            int sum = 0;
            int cnt = 0;

            for (int i = 0; i < left; i++) {
                if (mask & (1 << i)) {
                    sum += nums[i];
                    cnt++;
                }
            }

            // X = (k * S)/N

            for (int k = 1; k < n; k++) {
                if ((k * total) % nums.size() != 0)
                    continue;
                int rem = k - cnt;
                int target = (k * total) / nums.size();
                int required = target - sum;
                if (rem < 0 || rem > right)
                    continue;
                if (rightSum[rem].count(required))
                    return true;
            }
        }

        return false;
    }
};