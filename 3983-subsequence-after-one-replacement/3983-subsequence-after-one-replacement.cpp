class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> p(m, 0), sf(m, 0);
        int ind = 0;
        for (int i = 0; i < m; i++) {
            p[i] = ind;
            if (ind < s.size() && s[ind] == t[i]) {
                ind++;
            }
        }

        if (ind == n)
            return 1;
        int cnt = 0;
        ind = n-1;

        for (int i = m - 1; i >= 0; i--) {
            sf[i] = cnt;
            if (ind >= 0 && s[ind] == t[i]) {
                ind--;
                cnt++;
            }
        }

        for (int i = 0; i < m; i++) {
            if (p[i] + sf[i] >= n - 1)
                return 1;
        }

        return 0;
    }
};