class Solution {
    int directions[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int islands = 0;
        for (int row = 0; row < rows; row++ ) {
            for(int col = 0; col < cols; col++){
                if(grid[row][col] == '1'){
                    dfs(grid, row, col);
                    islands++;
                } 
            }
        }
        return islands;
    }

    void dfs(vector<vector<char>>& grid, int r, int c){
        if (r < 0 || c < 0 || 
            r >= grid.size() || c >= grid[0].size() ||
            grid[r][c] == '0') {
            return;
        }

        grid[r][c] = '0';
        for (auto& d : directions) {
            dfs(grid, r + d[0], c +d[1]);
        }
    }
};
