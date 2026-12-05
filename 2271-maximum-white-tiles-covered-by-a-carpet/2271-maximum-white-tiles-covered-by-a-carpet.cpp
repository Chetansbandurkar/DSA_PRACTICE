
class Solution {
public:
    int maximumWhiteTiles(vector<vector<int>>& tiles, int carpetLen) {
        sort(tiles.begin(), tiles.end());

        int res = 0, n = tiles.size(), l = 0, covered = 0;

        for (int r = 0; r < n && l < n && res < carpetLen;) {

            if (tiles[l][0] + carpetLen > tiles[r][1]) {
                covered += (tiles[r][1] - tiles[r][0] + 1);
                res = max(res, covered);
                r++;
            } 
            else {
                int partialyCoveres =
                    max(0, tiles[l][0] + carpetLen - tiles[r][0]);

                res = max(res, covered + partialyCoveres);

                if (l == r) {
                    l++;
                    r++;
                } 
                else {
                    covered -= (tiles[l][1] - tiles[l][0] + 1);
                    l++;
                }
            }
        }

        return res;
    }
};
