class Solution {
public:
    vector<int> preSmall(vector<int>& h) {
        int n = h.size();

        stack<int> st;
        st.push(-1);
        vector<int> ans(n, -1);

        for (int i = 0; i < n; i++) {
            int cur = h[i];

            while (st.top() != -1 && h[st.top()] >= cur) {
                st.pop();
            }

            ans[i] = st.top();
            st.push(i);
        }

        return ans;
    }

    vector<int> nextSmall(vector<int>& h) {
        int n = h.size();

        stack<int> st;
        st.push(-1);
        vector<int> ans(n, -1);

        for (int i = n - 1; i >= 0; i--) {
            int cur = h[i];
            while (st.top() != -1 && h[st.top()] >= cur) {
                st.pop();
            }
            ans[i] = st.top();
            st.push(i);
        }

        return ans;
    }
    int largestRectangleArea(vector<int>& h) {

        vector<int> prevSmall = preSmall(h);
        vector<int> nxtSmall = nextSmall(h);

        int n = h.size();
        int ans = INT_MIN;

        for (int i = 0; i < n; i++) {
            if (nxtSmall[i] == -1)
                nxtSmall[i] = n;

            int width = nxtSmall[i] - prevSmall[i] - 1;
            int ht = h[i];

            ans = max(ans, ht * width);
        }

        return ans;
    }
};