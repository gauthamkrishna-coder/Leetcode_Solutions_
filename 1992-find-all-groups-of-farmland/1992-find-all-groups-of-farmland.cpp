class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int M = land.size(), N = land[0].size();
        vector<vector<int>> res;
        for(int r = 0; r < M; r++) {
            for(int c = 0; c < N; c++) {
                if(land[r][c] == 1) {
                    int r2 = r, c2 = c;
                    while(c2 + 1 < N && land[r][c2 + 1] == 1) c2++;
                    while(r2 + 1 < M && land[r2 + 1][c] == 1) r2++;
                    res.push_back({r, c, r2, c2});
                    for(int i = r; i <= r2; i++) {
                        for(int j = c; j <= c2; j++) {
                            land[i][j] = 0;
                        }
                    }
                }
            }
        }
        return res;
    }
};