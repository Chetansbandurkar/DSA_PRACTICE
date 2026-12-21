class Solution {
public:
    int nn;
    int ans;
    void solve(int col, unordered_map<int, int>& left,
               unordered_map<int, int>& leftDiagonal,
               unordered_map<int, int>& rightDiagonal) {
        if (col == nn) {
            ans++;
            return;
        }

        for (int row = 0; row < nn; row++) {
            if (left[row] == 0 && leftDiagonal[row - col] == 0 &&
                rightDiagonal[row + col] == 0) {
                left[row]++, leftDiagonal[row - col]++,
                    rightDiagonal[row + col]++;
                solve(col + 1, left, leftDiagonal, rightDiagonal);
                left[row]--, leftDiagonal[row - col]--,
                    rightDiagonal[row + col]--;
            }
        }
    }
    int totalNQueens(int n) {
        unordered_map<int, int> left;
        unordered_map<int, int> leftDiagonal;
        unordered_map<int, int> rightDiagonal;
        ans = 0;
        nn = n;

        solve(0, left, leftDiagonal, rightDiagonal);

        return ans;
    }
};