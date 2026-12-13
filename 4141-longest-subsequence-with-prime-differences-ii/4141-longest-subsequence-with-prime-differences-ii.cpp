
class Solution {
public:
    vector<vector<int>> dp;
    vector<bool> isPrime;

    int solve(int i, int prev, vector<int>& nums) {
        int n = nums.size();

        if (i == n) return 0;


        if (dp[i][prev + 1] != -1)
            return dp[i][prev + 1];

        int skip = solve(i + 1, prev, nums);
        int take = 0;

        if (prev == -1 ||
            isPrime[abs(nums[i] - nums[prev])]) {

            take = 1 + solve(i + 1, i, nums);
        }

        return dp[i][prev + 1] = max(take, skip);
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();

        int maxDiff = *max_element(nums.begin(), nums.end())
                    - *min_element(nums.begin(), nums.end());

        isPrime.assign(maxDiff + 1, true);

        isPrime[0] = false;

        if (maxDiff >= 1)
            isPrime[1] = false;

        for (int i = 2; i * i <= maxDiff; i++) {
            if (isPrime[i]) {
                for (int j = i * i; j <= maxDiff; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        dp.assign(n, vector<int>(n + 1, -1));

        return solve(0, -1, nums);
    }
};
