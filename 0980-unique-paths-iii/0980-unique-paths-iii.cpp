class Solution {
public:
    int n, m;
    int solve(int i, int j, int visistedCells, vector<vector<int>>& g,
              vector<vector<int>>& vis) {
        if (i < 0 || j < 0 || j >= m || i >= n)
            return 0;

        if (g[i][j] == -1)
            return 0;

        if (g[i][j] == 2) {

            // for(int i=0;i<n;i++){
            //     for(int j=0;j<m;j++){
            //         if(g[i][j]==-1 || g[i][j]==-1) continue;
            //         if(vis[i][j]!=1) return 0;
            //     }
            // }

            // return 1

            // else

            return visistedCells == m * n - 1 ? 1 : 0;
        }

        if (vis[i][j] == 1)
            return 0;

        // four dire
        visistedCells++;
        vis[i][j] = 1;

        int l = solve(i, j - 1, visistedCells, g, vis);

        int r = solve(i, j + 1, visistedCells, g, vis);

        int u = solve(i - 1, j, visistedCells, g, vis);

        int d = solve(i + 1, j, visistedCells, g, vis);

        vis[i][j] = 0;

        return l + r + u + d;
    }
    int uniquePathsIII(vector<vector<int>>& g) {

        int visCnt = 0;

         n = g.size();
         m = g[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (g[i][j] == -1)
                    visCnt++;
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (g[i][j] == 1)
                    return solve(i, j, visCnt, g, vis);
            }
        }

        return 0;
    }
};