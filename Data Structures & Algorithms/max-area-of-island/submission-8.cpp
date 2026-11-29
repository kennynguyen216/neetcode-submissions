class Solution {
    int directions[4][2] = {
        {1,0},
        {0,1},
        {-1,0},
        {0,-1}
        };
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int maxArea = 0;
        for(int row = 0; row < rows; row++) {
            for(int col = 0; col < cols; col++) {
                if (grid[row][col] == 1) {
                    maxArea = std::max(maxArea, dfs(grid, row, col));
                }
            }
        }
        return maxArea;
    }

private:
    int dfs(vector<vector<int>>& grid, int row, int col) {
        if(row < 0 || col < 0 ||
            row >= grid.size() || col >= grid[0].size() ||
            grid[row][col] != 1) {return 0;}
        int area = 1;
        grid[row][col] = 0;
        for(auto& d : directions) {
            area+= dfs(grid, row + d[0], col + d[1]);
    }
    return area;
}
};
