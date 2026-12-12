/* Hierholzer's algo

Find in and out degree ->
for Euler path two node need to be have ans out - in = 1 (i.e) o
-------------------------------------------------------------------------------------
Odd-degree vertices	   Even-degree vertices	      Result
0	                    All vertices	         Eulerian Circuit
2	                    Remaining vertices	     Eulerian Path, not circuit
4	                    Remaining vertices	     Neither
6	                    Remaining vertices	     Neither
More than 2         	Remaining vertices	     Neither\
------------------------------------------------------------------------------------------------------------------------

Start Node = outdegree - indegree  = 1

*/

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg;

        for (auto it : pairs) {
            adj[it[0]].push_back(it[1]);
            deg[it[0]]++;
            deg[it[1]]--;
        }

        int startNode = pairs[0][0];// why we already assing this ? 
        for (auto it : deg) {
            if (it.second == 1) {
                startNode = it.first;
                break;
            }
        }

        stack<int> st;
        st.push(startNode);

        vector<int> EulerPath;

        while (!st.empty()) {
            int node = st.top();
            if (adj[node].size() >= 1) {
                // we have node;
                st.push(adj[node].back());
                adj[node].pop_back();
            } else {
                EulerPath.push_back(st.top());
                st.pop();
            }
        }

        reverse(EulerPath.begin(), EulerPath.end());

        vector<vector<int>> pairs_ans;

        for (int i = 0; i < EulerPath.size() - 1; i++) {
            pairs_ans.push_back({EulerPath[i], EulerPath[i + 1]});
        }

        return pairs_ans;
    }
};