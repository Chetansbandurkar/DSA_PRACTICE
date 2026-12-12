class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& h) {
        stack<int> st;
        int n = h.size();
        vector<int> ans(h.size(), 0);
        st.push(h[n - 1]);

        for (int i = n - 2; i >= 0; i--) {

            int cnt = 0;

            while (!st.empty() && st.top() < h[i]) {
                st.pop();
                cnt++;
            }

            if (!st.empty())
                cnt++;
            st.push(h[i]);
            ans[i] = cnt;
        }

        return ans;
    }
};