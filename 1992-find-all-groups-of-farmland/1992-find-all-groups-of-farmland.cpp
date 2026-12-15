class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int R = land.size(); int C = land[0].size();
        unordered_map<int, int> vis;

        auto solve = [&](int r, int c) -> pair<int, int>{
            pair<int, int> result = {r, c};
            for(int i = r; i < R; i++){
                if(land[i][c] == 1) result.first = i;
                else break;
            }

            for(int i = c; i < C; i++){
                if(land[r][i] == 1) result.second = i;
                else break;
            }

            for(int i = r; i <= result.first; i++){
                for(int j = c; j <= result.second; j++){
                    int mask = (i << 16) | j;
                    vis[mask] = 1;
                }
            }
            return result;
        };

        vector<vector<int>> res;
        for(int i = 0; i < R; i++){
            for(int j = 0; j < C; j++){
                if(land[i][j] == 1){
                    int mask = (i << 16) | j;
                    if(vis[mask]) continue;
                    pair<int, int> t = solve(i, j);
                    res.push_back({i, j, t.first, t.second});
                }
            }
        }

        return res;
    }
};