class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int count = 0;
        vector<int> prefix(t.size(), 0);
        int index = 0;

        for (int i = 0; i < t.size(); i++) {
            prefix[i] = index;
            if (index < s.size() && s[index] == t[i]) {
                index++;
            }
        }

        if (index == s.size()) return true;

        index = s.size() - 1;
        vector<int> suffix(t.size());

        for (int i = t.size() - 1; i >= 0; i--) {
            suffix[i] = count;
            if (index >= 0 && s[index] == t[i]) {
                index--;
                count++;
            }
        }

        for (int i = 0; i < t.size(); i++) {
            if (prefix[i] + suffix[i] >= s.size() - 1) {
                return true;
            }
        }

        return false;
    }
};