class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int maxArea = 0; 
        for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {
                if (grid[row][col] == 1){
                    maxArea = std::max(maxArea, bfs(grid, row, col));
                }
            }
        }
        return maxArea;
    }
private: int bfs(vector<vector<int>>& grid, int row, int col) {
    static constexpr int directions[4][2] = {
        {1,0}, {0,1}, {-1,0}, {0,-1}
    };
    int rows = grid.size();
    int cols = grid[0].size();
    int localArea = 1;
    std::queue<std::pair<int, int>> q;
    q.push({row, col});
    grid[row][col] = 0;
    while(!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        for (const auto& d : directions) {
            int nr = r + d[0];
            int nc = c + d[1];
            if (nr >= 0 && nc >= 0 && nr < rows && nc < cols && grid[nr][nc] == 1) {
                grid[nr][nc] = 0;
                localArea++;
                q.push({nr, nc});
            }
        }
    }
    return localArea;
}
};
