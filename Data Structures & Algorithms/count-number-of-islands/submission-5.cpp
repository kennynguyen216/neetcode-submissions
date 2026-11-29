class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int ans = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == '1') {
                    ans++;
                    bfs(grid, i, j);
                }
            }
        }
        return ans;
    }
private: void bfs(vector<vector<char>>& grid, int row, int col) {
    static constexpr int directions[4][2] = {
        {1,0}, {0,1}, {-1,0}, {0,-1}
    }; 
    int rows = grid.size();
    int cols = grid[0].size();
    std::queue<std::pair<int, int>> q;
    q.push({row, col});
    grid[row][col] = '0';

    while(!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        for(const auto& d : directions) {
            int nr = r + d[0];
            int nc = c + d[1];
            if(nr >= 0 && nc >= 0 && nr < rows && nc < cols && grid[nr][nc] == '1'){
                grid[nr][nc] = '0';
                q.push({nr, nc});
            }
        }
    }
}
};
