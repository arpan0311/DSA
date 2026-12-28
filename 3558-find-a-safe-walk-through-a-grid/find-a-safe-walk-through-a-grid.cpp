class Solution {
public:
    int bfs_0_1(vector<vector<int>>& grid) {
        // row, col
        int n = grid.size(), m = grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        deque<pair<int, int>> dq;
        vector<vector<int>> res(n, vector<int>(m, INT_MAX));
        res[0][0] = grid[0][0];
        dq.push_front({0, 0});
        vis[0][0] = true;
        int row[4] = {1, -1, 0, 0};
        int col[4] = {0, 0, 1, -1};
        while (!dq.empty()) {
            auto [r, c] = dq.front();
            dq.pop_front();
            for (int i = 0; i < 4; i++) {
                int new_row = r + row[i];
                int new_col = c + col[i];
                if (new_row < 0 || new_row >= n || new_col < 0 || new_col >= m) {
                    continue;
                }
                int curr_cost = res[r][c] + grid[new_row][new_col];
                if (res[new_row][new_col] > curr_cost) {
                    res[new_row][new_col] = res[r][c] + grid[new_row][new_col];
                    if (grid[new_row][new_col] == 0) {
                        dq.push_front({new_row, new_col});
                    } else {
                        dq.push_back({new_row, new_col});
                    }
                }
            }
        }
        return res[n - 1][m - 1];
    }
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        return health - bfs_0_1(grid) >= 1;
    }
};