class Solution {
public:
    string minWindow(string s, string t) {
        int lastLen = INT_MAX;
        int n = s.size();
        int require = t.size();
        int leftIndex = -1, rightIndex = -1;
        map<char, int> mp;
        for (auto it : t) {
            mp[it]++;
        }

        int j = 0, i = 0;

        for (i = 0; i < n; i++) {
            char c = s[i];
            if (mp[c] > 0)
                require--;
            mp[c]--;
            while (require == 0) {
                char ch = s[j];
                if (lastLen > i - j + 1) {
                    lastLen = i - j + 1;
                    leftIndex = j;
                }
                mp[ch]++;
                if (mp[ch] > 0)
                    require++;
                j++;
            }
        }

        return lastLen == INT_MAX ? "" : s.substr(leftIndex, lastLen);
    }
};