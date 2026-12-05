using ll = long long;
class Solution {
public:
ll dp[100005][2][2];

    ll findIndex(int start, vector<int>& pos, int gap) {

        int l = start + 1, h = pos.size() - 1;
        int ans = h + 1;

        while (l <= h) {

            int md = (l + h) >> 1;

            if (pos[md] - pos[start] >= gap) {
                ans = md;
                h = md - 1;
            } else {
                l = md + 1;
            }
        }

        return ans;
    }
    ll solve(int ind, bool gap2x, bool digitalBoard, vector<int>& rev,
             vector<int>& pos, int& gap, int& boost) {
        if (ind >= rev.size())
            return 0;

        if (dp[ind][gap2x][digitalBoard] != -1)
            return dp[ind][gap2x][digitalBoard];

        // don't take

        ll ans = solve(ind + 1, gap2x, digitalBoard, rev, pos, gap, boost);
        // take and move with gap * 1X
        ans = max(ans, rev[ind] + solve(findIndex(ind, pos, gap), 0,
                                        digitalBoard, rev, pos, gap, boost));

        // take and move with gap * 2x

        ans = max(ans, rev[ind] + solve(findIndex(ind, pos, 2 * gap), 1,
                                        digitalBoard, rev, pos, gap, boost));

        // can  I make this board digital
        if (!digitalBoard && gap2x) {
            ans =
                max(ans, (ll)rev[ind] * boost + solve(findIndex(ind, pos, 2 * gap),
                                                  1, 1, rev, pos, gap, boost));
        }

        return dp[ind][gap2x][digitalBoard] = ans;
    }
    ll maxRevenue(vector<int>& pos, vector<int>& rev, int gap, int boost) {

        memset(dp, -1, sizeof(dp));

        return solve(0, 1, 0, rev, pos, gap, boost);
    }
};